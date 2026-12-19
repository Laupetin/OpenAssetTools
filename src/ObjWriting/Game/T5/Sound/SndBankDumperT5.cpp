#include "SndBankDumperT5.h"

#include "Csv/CsvStream.h"
#include "Sound/WavTypes.h"

#include <format>
#include <iostream>
#include <unordered_set>

using namespace T5;

namespace
{
    const char* ALIAS_HEADERS[]{
        "name",
        "sequence",
        "type",
        "file",
        "secondary",
        "subtitle",
        "flags",
        "duck",
        "context_type",
        "context_value",
        "flux_time",
        "start_delay",
        "reverb_send",
        "center_send",
        "vol_min",
        "vol_max",
        "team_vol_mod",
        "pitch_min",
        "pitch_max",
        "team_pitch_mod",
        "dist_min",
        "dist_max",
        "dist_reverb_max",
        "envelop_min",
        "envelop_max",
        "envelop_percentage",
        "min_priority_threshold",
        "max_priority_threshold",
        "probability",
        "occlusion_level",
        "occlusion_wet_dry",
        "min_priority",
        "max_priority",
        "pan",
        "dry_curve",
        "wet_curve",
        "dry_min_curve",
        "wet_min_curve",
        "limit_count",
        "entity_limit_count",
        "snapshot_group",
    };

    const char* REVERB_HEADERS[]{
        "name",
        "smoothing",
        "early_time",
        "late_time",
        "early_gain",
        "late_gain",
        "return_gain",
        "early_lpf",
        "late_lpf",
        "input_lpf",
        "damp_lpf",
        "wall_reflect",
        "dry_gain",
        "early_size",
        "late_size",
        "diffusion",
    };

    const char* SNAPSHOT_HEADERS[]{
        "name",
        "occlusion",
        "fade_in",
        "fade_out",
        "distance",
        "fade_in_curve",
        "fade_out_curve",
        "attenuation",
    };

    constexpr uint16_t WAVE_FORMAT_PCM = 1;
    constexpr uint16_t WAVE_FORMAT_ADPCM = 2;
    constexpr uint16_t WAVE_FORMAT_IEEE_FLOAT = 3;
    constexpr uint16_t WAVE_FORMAT_WMAUDIO2 = 0x161;

    // MS ADPCM blocks in T5 banks are always 512 samples per channel
    constexpr unsigned ADPCM_SAMPLES_PER_BLOCK = 512;
    constexpr int16_t ADPCM_COEFFICIENTS[][2]{
        {256, 0   },
        {512, -256},
        {0,   0   },
        {192, 64  },
        {240, 0   },
        {460, -208},
        {392, -232},
    };

    void WriteHeaders(CsvOutputStream& csv, const char* const* headers, const size_t count)
    {
        for (auto i = 0u; i < count; i++)
            csv.WriteColumn(headers[i]);
        csv.NextRow();
    }

    void WriteChunk(std::ostream& stream, const uint32_t id, const void* data, const size_t size)
    {
        const WavChunkHeader header{.chunkID = id, .chunkSize = static_cast<uint32_t>(size)};
        stream.write(reinterpret_cast<const char*>(&header), sizeof(header));
        stream.write(static_cast<const char*>(data), static_cast<std::streamsize>(size));
        if (size & 1u)
            stream.put('\0');
    }

    void WriteRiff(std::ostream& stream,
                   const uint32_t form,
                   const std::string& format,
                   const unsigned* seekTable,
                   const unsigned seekCount,
                   const char* data,
                   const size_t dataSize)
    {
        const auto padded = [](const size_t size)
        {
            return sizeof(WavChunkHeader) + size + (size & 1u);
        };
        const auto seekSize = seekCount * sizeof(unsigned);
        const auto riffSize = static_cast<uint32_t>(sizeof(form) + padded(format.size()) + (seekCount ? padded(seekSize) : 0u) + padded(dataSize));

        stream.write(reinterpret_cast<const char*>(&WAV_CHUNK_ID_RIFF), sizeof(WAV_CHUNK_ID_RIFF));
        stream.write(reinterpret_cast<const char*>(&riffSize), sizeof(riffSize));
        stream.write(reinterpret_cast<const char*>(&form), sizeof(form));
        WriteChunk(stream, WAV_CHUNK_ID_FMT, format.data(), format.size());
        if (seekCount)
            WriteChunk(stream, utils::MakeMagic32('d', 'p', 'd', 's'), seekTable, seekSize);
        WriteChunk(stream, WAV_CHUNK_ID_DATA, data, dataSize);
    }

    template<typename T> void Append(std::string& buffer, const T value)
    {
        buffer.append(reinterpret_cast<const char*>(&value), sizeof(value));
    }

    std::string MakeFormat(const uint16_t tag, const snd_asset& snd, const uint32_t avgBytesPerSec, const uint16_t blockAlign, const uint16_t bitsPerSample)
    {
        std::string format;
        Append(format, tag);
        Append(format, static_cast<uint16_t>(snd.channel_count));
        Append(format, static_cast<uint32_t>(snd.frame_rate));
        Append(format, avgBytesPerSec);
        Append(format, blockAlign);
        Append(format, bitsPerSample);
        return format;
    }

    bool WriteSound(std::ostream& stream, const snd_asset& snd)
    {
        const auto channels = snd.channel_count;
        const auto rate = snd.frame_rate;

        switch (snd.format)
        {
        case SND_ASSET_FORMAT_PCMS16:
        case SND_ASSET_FORMAT_PCMS24:
        case SND_ASSET_FORMAT_PCMS32:
        case SND_ASSET_FORMAT_IEEE:
        {
            const auto bits = snd.format == SND_ASSET_FORMAT_PCMS16 ? 16u : snd.format == SND_ASSET_FORMAT_PCMS24 ? 24u : 32u;
            const auto blockAlign = channels * bits / 8;
            const auto tag = snd.format == SND_ASSET_FORMAT_IEEE ? WAVE_FORMAT_IEEE_FLOAT : WAVE_FORMAT_PCM;
            WriteRiff(stream,
                      WAV_WAVE_ID,
                      MakeFormat(tag, snd, rate * blockAlign, static_cast<uint16_t>(blockAlign), static_cast<uint16_t>(bits)),
                      nullptr,
                      0,
                      snd.data,
                      snd.data_size);
            return true;
        }

        case SND_ASSET_FORMAT_MSADPCM:
        {
            const auto blockAlign = (ADPCM_SAMPLES_PER_BLOCK - 2) / 2 * channels + 7 * channels;
            auto format = MakeFormat(WAVE_FORMAT_ADPCM, snd, rate * blockAlign / ADPCM_SAMPLES_PER_BLOCK, static_cast<uint16_t>(blockAlign), 4);
            Append(format, static_cast<uint16_t>(4 + sizeof(ADPCM_COEFFICIENTS)));
            Append(format, static_cast<uint16_t>(ADPCM_SAMPLES_PER_BLOCK));
            Append(format, static_cast<uint16_t>(std::extent_v<decltype(ADPCM_COEFFICIENTS)>));
            format.append(reinterpret_cast<const char*>(ADPCM_COEFFICIENTS), sizeof(ADPCM_COEFFICIENTS));
            WriteRiff(stream, WAV_WAVE_ID, format, nullptr, 0, snd.data, snd.data_size);
            return true;
        }

        case SND_ASSET_FORMAT_WMA:
        {
            // xWMA: the seek table holds the decoded byte count at the end of each packet, which is the dpds chunk
            if (!snd.seek_table || !snd.seek_table_count || !snd.frame_count)
                return false;
            const auto blockAlign = snd.data_size / snd.seek_table_count;
            const auto avgBytesPerSec = static_cast<uint32_t>(static_cast<uint64_t>(snd.data_size) * rate / snd.frame_count);
            auto format = MakeFormat(WAVE_FORMAT_WMAUDIO2, snd, avgBytesPerSec, static_cast<uint16_t>(blockAlign), 16);
            Append(format, static_cast<uint16_t>(0));
            WriteRiff(stream, utils::MakeMagic32('X', 'W', 'M', 'A'), format, snd.seek_table, snd.seek_table_count, snd.data, snd.data_size);
            return true;
        }

        default:
            return false;
        }
    }

    const char* SoundFileType(const SoundFile& file)
    {
        switch (file.type)
        {
        case SAT_LOADED:
            return "loaded";
        case SAT_STREAMED:
            return "streamed";
        case SAT_PRIMED:
            return "primed";
        default:
            return "";
        }
    }

    std::string SoundFileName(const SoundFile* file)
    {
        if (!file || !file->u.loadSnd)
            return "";
        if (file->type == SAT_LOADED)
            return file->u.loadSnd->name ? file->u.loadSnd->name : "";
        if (file->type == SAT_STREAMED || file->type == SAT_PRIMED)
            return file->u.streamSnd->filename ? file->u.streamSnd->filename : "";
        return "";
    }

    template<typename T> void WriteNumber(CsvOutputStream& csv, const T value)
    {
        csv.WriteColumn(std::format("{}", value));
    }

    void WriteAlias(CsvOutputStream& csv, const snd_alias_list_t& list, const snd_alias_t& alias)
    {
        csv.WriteColumn(alias.name ? alias.name : "");
        WriteNumber(csv, list.sequence);
        csv.WriteColumn(alias.soundFile ? SoundFileType(*alias.soundFile) : "");
        csv.WriteColumn(SoundFileName(alias.soundFile));
        csv.WriteColumn(alias.secondaryname ? alias.secondaryname : "");
        csv.WriteColumn(alias.subtitle ? alias.subtitle : "");
        WriteNumber(csv, alias.flags);
        WriteNumber(csv, alias.duck);
        WriteNumber(csv, alias.contextType);
        WriteNumber(csv, alias.contextValue);
        WriteNumber(csv, alias.fluxTime);
        WriteNumber(csv, alias.startDelay);
        WriteNumber(csv, alias.reverbSend);
        WriteNumber(csv, alias.centerSend);
        WriteNumber(csv, alias.volMin);
        WriteNumber(csv, alias.volMax);
        WriteNumber(csv, alias.teamVolMod);
        WriteNumber(csv, alias.pitchMin);
        WriteNumber(csv, alias.pitchMax);
        WriteNumber(csv, alias.teamPitchMod);
        WriteNumber(csv, alias.distMin);
        WriteNumber(csv, alias.distMax);
        WriteNumber(csv, alias.distReverbMax);
        WriteNumber(csv, alias.envelopMin);
        WriteNumber(csv, alias.envelopMax);
        WriteNumber(csv, alias.envelopPercentage);
        for (const auto value : {alias.minPriorityThreshold,
                                 alias.maxPriorityThreshold,
                                 alias.probability,
                                 alias.occlusionLevel,
                                 alias.occlusionWetDry,
                                 alias.minPriority,
                                 alias.maxPriority,
                                 alias.pan,
                                 alias.dryCurve,
                                 alias.wetCurve,
                                 alias.dryMinCurve,
                                 alias.wetMinCurve,
                                 alias.limitCount,
                                 alias.entityLimitCount,
                                 alias.snapshotGroup})
            WriteNumber(csv, static_cast<int>(value));
        csv.NextRow();
    }

    void DumpAliases(AssetDumpingContext& context, const SndBank& bank)
    {
        const auto file = context.OpenAssetFile(std::format("soundbank/{}.aliases.csv", bank.name));
        if (!file)
            return;

        CsvOutputStream csv(*file);
        WriteHeaders(csv, ALIAS_HEADERS, std::extent_v<decltype(ALIAS_HEADERS)>);

        std::unordered_set<const LoadedSound*> written;
        for (auto i = 0u; i < bank.aliasCount; i++)
        {
            const auto& list = bank.alias[i];
            for (auto j = 0; j < list.count; j++)
            {
                const auto& alias = list.head[j];
                WriteAlias(csv, list, alias);

                if (!alias.soundFile || alias.soundFile->type != SAT_LOADED)
                    continue;
                const auto* loaded = alias.soundFile->u.loadSnd;
                if (!loaded || !loaded->name || !loaded->sound.data || !written.emplace(loaded).second)
                    continue;

                const auto soundFile = context.OpenAssetFile(loaded->name);
                if (soundFile && !WriteSound(*soundFile, loaded->sound))
                    std::cerr << std::format("Cannot dump sound \"{}\" with format {}\n", loaded->name, static_cast<int>(loaded->sound.format));
            }
        }
    }

    void DumpReverbs(AssetDumpingContext& context, const SndBank& bank)
    {
        if (!bank.radverbCount)
            return;
        const auto file = context.OpenAssetFile(std::format("soundbank/{}.reverbs.csv", bank.name));
        if (!file)
            return;

        CsvOutputStream csv(*file);
        WriteHeaders(csv, REVERB_HEADERS, std::extent_v<decltype(REVERB_HEADERS)>);
        for (auto i = 0u; i < bank.radverbCount; i++)
        {
            const auto& reverb = bank.radverbs[i];
            csv.WriteColumn(reverb.name);
            for (const auto value : {reverb.smoothing,
                                     reverb.earlyTime,
                                     reverb.lateTime,
                                     reverb.earlyGain,
                                     reverb.lateGain,
                                     reverb.returnGain,
                                     reverb.earlyLpf,
                                     reverb.lateLpf,
                                     reverb.inputLpf,
                                     reverb.dampLpf,
                                     reverb.wallReflect,
                                     reverb.dryGain,
                                     reverb.earlySize,
                                     reverb.lateSize,
                                     reverb.diffusion})
                WriteNumber(csv, value);
            csv.NextRow();
        }
    }

    void DumpSnapshots(AssetDumpingContext& context, const SndBank& bank)
    {
        if (!bank.snapshotCount)
            return;
        const auto file = context.OpenAssetFile(std::format("soundbank/{}.snapshots.csv", bank.name));
        if (!file)
            return;

        CsvOutputStream csv(*file);
        WriteHeaders(csv, SNAPSHOT_HEADERS, std::extent_v<decltype(SNAPSHOT_HEADERS)>);
        for (auto i = 0u; i < bank.snapshotCount; i++)
        {
            const auto& snapshot = bank.snapshots[i];
            csv.WriteColumn(snapshot.name);
            csv.WriteColumn(snapshot.occlusionName);
            WriteNumber(csv, snapshot.fadeIn);
            WriteNumber(csv, snapshot.fadeOut);
            WriteNumber(csv, snapshot.distance);
            WriteNumber(csv, snapshot.fadeInCurve);
            WriteNumber(csv, snapshot.fadeOutCurve);

            std::string attenuation;
            for (const auto value : snapshot.attenuation)
                attenuation += std::format("{}{}", attenuation.empty() ? "" : " ", value);
            csv.WriteColumn(attenuation);
            csv.NextRow();
        }
    }
} // namespace

namespace sound
{
    void SndBankDumperT5::DumpAsset(AssetDumpingContext& context, const XAssetInfo<AssetSoundBank::Type>& asset)
    {
        const auto* bank = asset.Asset();
        DumpAliases(context, *bank);
        DumpReverbs(context, *bank);
        DumpSnapshots(context, *bank);
    }
} // namespace sound
