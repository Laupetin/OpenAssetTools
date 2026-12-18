#include "XPak.h"

#include "ObjContainer/XPak/XPakTypes.h"
#include "Utils/Logging/Log.h"

#include <cstring>
#include <filesystem>
#include <lz4.h>
#include <unordered_map>

namespace fs = std::filesystem;

ObjContainerRepository<IXPak, Zone> IXPak::Repository;

namespace
{
    class XPak final : public IXPak
    {
    public:
        XPak(std::string path, std::unique_ptr<std::istream> stream)
            : m_path(std::move(path)),
              m_stream(std::move(stream))
        {
        }

        bool Initialize() override
        {
            XPakHeader header{};
            m_stream->read(reinterpret_cast<char*>(&header), sizeof(header));
            if (m_stream->gcount() != sizeof(header) || header.magic != xpak_consts::XPAK_MAGIC)
            {
                con::error("Invalid xpak header in '{}'.", m_path);
                return false;
            }

            std::vector<XPakHashEntry> hashes(static_cast<size_t>(header.hashCount));
            m_stream->seekg(static_cast<std::streamoff>(header.hashOffset));
            m_stream->read(reinterpret_cast<char*>(hashes.data()), static_cast<std::streamsize>(hashes.size() * sizeof(XPakHashEntry)));
            if (m_stream->gcount() != static_cast<std::streamsize>(hashes.size() * sizeof(XPakHashEntry)))
            {
                con::error("Unexpected eof when trying to load xpak hashes of '{}'.", m_path);
                return false;
            }

            for (const auto& hash : hashes)
                m_entries.emplace(hash.key, XPakHashEntry{hash.key, header.dataOffset + hash.offset, hash.size & 0xFFFFFFFFFFFFFF});

            return true;
        }

        [[nodiscard]] std::optional<std::vector<uint8_t>> ReadEntry(const uint64_t key, const size_t size) const override
        {
            const auto foundEntry = m_entries.find(key);
            if (foundEntry == m_entries.end())
                return std::nullopt;

            std::vector<char> data(static_cast<size_t>(foundEntry->second.size));
            m_stream->clear();
            m_stream->seekg(static_cast<std::streamoff>(foundEntry->second.offset));
            m_stream->read(data.data(), static_cast<std::streamsize>(data.size()));
            if (m_stream->gcount() != static_cast<std::streamsize>(data.size()))
                return std::nullopt;

            std::vector<uint8_t> out(size);
            size_t pos = 0;
            size_t written = 0;
            while (pos + sizeof(XPakBlockHeader) <= data.size() && written < size)
            {
                XPakBlockHeader blockHeader{};
                std::memcpy(&blockHeader, &data[pos], sizeof(blockHeader));
                pos += sizeof(blockHeader);

                if (blockHeader.count > std::extent_v<decltype(blockHeader.commands)>)
                    return std::nullopt;

                for (auto i = 0u; i < blockHeader.count && written < size; i++)
                {
                    const auto blockSize = static_cast<size_t>(blockHeader.commands[i] & 0xFFFFFF);
                    const auto blockType = static_cast<uint8_t>(blockHeader.commands[i] >> 24);
                    if (pos + blockSize > data.size())
                        return std::nullopt;

                    if (blockType == xpak_consts::XPAK_BLOCK_LZ4)
                    {
                        const auto result = LZ4_decompress_safe(
                            &data[pos], reinterpret_cast<char*>(&out[written]), static_cast<int>(blockSize), static_cast<int>(size - written));
                        if (result <= 0)
                            return std::nullopt;

                        written += static_cast<size_t>(result);
                    }
                    else if (blockType == xpak_consts::XPAK_BLOCK_RAW)
                    {
                        const auto count = std::min(blockSize, size - written);
                        std::memcpy(&out[written], &data[pos], count);
                        written += count;
                    }

                    pos += blockSize;
                }

                pos = (pos + xpak_consts::XPAK_BLOCK_ALIGNMENT - 1) & ~(xpak_consts::XPAK_BLOCK_ALIGNMENT - 1);
            }

            if (written != size)
                return std::nullopt;

            return out;
        }

        std::string GetName() override
        {
            return fs::path(m_path).filename().replace_extension("").string();
        }

    private:
        std::string m_path;
        std::unique_ptr<std::istream> m_stream;
        std::unordered_map<uint64_t, XPakHashEntry> m_entries;
    };
} // namespace

std::unique_ptr<IXPak> IXPak::Create(std::string path, std::unique_ptr<std::istream> stream)
{
    return std::make_unique<XPak>(std::move(path), std::move(stream));
}
