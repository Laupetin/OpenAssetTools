#include "SndBankDumperT5.h"

#include <format>
#include <unordered_set>

using namespace T5;

namespace sound
{
    void SndBankDumperT5::DumpAsset(AssetDumpingContext& context, const XAssetInfo<AssetSoundBank::Type>& asset)
    {
        const auto* bank = asset.Asset();
        const auto list = context.OpenAssetFile(std::format("soundbank/{}.aliases.txt", bank->name));
        if (!list)
            return;

        std::unordered_set<std::string> written;
        for (auto i = 0u; i < bank->aliasCount; i++)
        {
            const auto& aliasList = bank->alias[i];
            for (auto j = 0; j < aliasList.count; j++)
            {
                const auto& alias = aliasList.head[j];
                if (!alias.soundFile)
                    continue;

                if (alias.soundFile->type == SAT_STREAMED && alias.soundFile->u.streamSnd && alias.soundFile->u.streamSnd->filename)
                {
                    *list << std::format("{}\tstreamed\t{}\t{}\t{}\t{}\t{}\n", alias.name, alias.soundFile->u.streamSnd->filename, alias.volMin, alias.volMax, alias.distMin, alias.distMax);
                    continue;
                }
                if (alias.soundFile->type != SAT_LOADED || !alias.soundFile->u.loadSnd || !alias.soundFile->u.loadSnd->name)
                    continue;

                const auto* snd = alias.soundFile->u.loadSnd;
                const auto& a = snd->sound;
                *list << std::format("{}\tloaded\t{}\t{}\t{}\t{}\t{}\n", alias.name, snd->name, alias.volMin, alias.volMax, alias.distMin, alias.distMax);

                if (!a.data || !a.data_size || !written.emplace(snd->name).second)
                    continue;

                // header line: format rate channels frames block_size header_size seek_count, then the seek table, then the sample data
                const auto out = context.OpenAssetFile(std::format("sound_t5/{}.snd", snd->name));
                if (!out)
                    continue;
                const auto seekCount = a.seek_table ? a.seek_table_count : 0u;
                const auto header = std::format("{} {} {} {} {} {} {}\n", static_cast<int>(a.format), a.frame_rate, a.channel_count, a.frame_count, a.block_size, a.header_size, seekCount);
                out->write(header.data(), static_cast<std::streamsize>(header.size()));
                if (seekCount)
                    out->write(reinterpret_cast<const char*>(a.seek_table), static_cast<std::streamsize>(seekCount * sizeof(unsigned int)));
                out->write(a.data, a.data_size);
            }
        }
    }
} // namespace sound
