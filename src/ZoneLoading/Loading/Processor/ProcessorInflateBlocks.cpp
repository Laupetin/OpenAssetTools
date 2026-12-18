#include "ProcessorInflateBlocks.h"

#include "Loading/Exception/InvalidCompressionException.h"

#include <algorithm>
#include <cstdint>
#include <cstring>
#include <vector>
#include <zlib.h>

namespace
{
    constexpr int64_t BLOCK_PADDING_ALIGN = 0x800000;

    struct BlockHeader
    {
        uint32_t compressedSize;
        uint32_t decompressedSize;
        uint32_t alignedSize;
        uint32_t offset;
    };

    class ProcessorInflateBlocks final : public StreamProcessor
    {
    public:
        size_t Load(void* buffer, const size_t length) override
        {
            auto* out = static_cast<uint8_t*>(buffer);
            size_t loaded = 0;

            while (loaded < length)
            {
                if (m_data_pos >= m_data.size() && !NextBlock())
                    break;

                const auto count = std::min(length - loaded, m_data.size() - m_data_pos);
                std::memcpy(&out[loaded], &m_data[m_data_pos], count);
                m_data_pos += count;
                loaded += count;
            }

            return loaded;
        }

        int64_t Pos() override
        {
            return m_base_stream->Pos();
        }

    private:
        void Skip(size_t count)
        {
            uint8_t discard[0x1000];
            while (count > 0)
            {
                const auto read = m_base_stream->Load(discard, std::min(count, sizeof(discard)));
                if (read == 0)
                    throw InvalidCompressionException();
                count -= read;
            }
        }

        bool NextBlock()
        {
            while (true)
            {
                const auto headerPos = m_base_stream->Pos();
                BlockHeader header{};
                if (m_base_stream->Load(&header, sizeof(header)) != sizeof(header) || header.alignedSize == 0)
                    return false;

                if (header.offset != static_cast<uint32_t>(headerPos))
                    throw InvalidCompressionException();

                // Blocks do not cross 8MB boundaries, the rest is padding
                if (header.decompressedSize == 0)
                {
                    const auto nextPos = (headerPos + BLOCK_PADDING_ALIGN) & ~(BLOCK_PADDING_ALIGN - 1);
                    Skip(static_cast<size_t>(nextPos - headerPos - static_cast<int64_t>(sizeof(header))));
                    continue;
                }

                if (header.compressedSize > header.alignedSize)
                    throw InvalidCompressionException();

                m_compressed.resize(header.alignedSize);
                if (m_base_stream->Load(m_compressed.data(), header.alignedSize) != header.alignedSize)
                    throw InvalidCompressionException();

                m_data.resize(header.decompressedSize);
                auto outSize = static_cast<uLongf>(header.decompressedSize);
                if (uncompress(m_data.data(), &outSize, m_compressed.data(), header.compressedSize) != Z_OK || outSize != header.decompressedSize)
                    throw InvalidCompressionException();

                m_data_pos = 0;
                return true;
            }
        }

        std::vector<uint8_t> m_compressed;
        std::vector<uint8_t> m_data;
        size_t m_data_pos = 0;
    };
} // namespace

namespace processor
{
    std::unique_ptr<StreamProcessor> CreateProcessorInflateBlocks()
    {
        return std::make_unique<ProcessorInflateBlocks>();
    }
} // namespace processor
