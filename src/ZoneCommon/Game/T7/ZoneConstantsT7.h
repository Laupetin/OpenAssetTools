#pragma once
#include "Game/T7/T7.h"
#include "Zone/ZoneTypes.h"

#include <cstddef>
#include <cstdint>
#include <string>

namespace T7
{
    struct ZoneHeaderT7
    {
        uint8_t m_magic[8];
        uint32_t m_version;
        uint8_t m_server;
        uint8_t m_compression;
        uint8_t m_platform;
        uint8_t m_encrypted;
    };

    class ZoneConstants final
    {
        ZoneConstants() = default;

    public:
        static constexpr const char* MAGIC = "TAff0000";
        static_assert(std::char_traits<char>::length(MAGIC) == sizeof(ZoneHeaderT7::m_magic));

        static constexpr unsigned ZONE_VERSION_PC = 0x251;
        static constexpr uint8_t COMPRESSION_ZLIB = 1;

        static constexpr size_t FILE_HEADER_SIZE = 0x248;
        static constexpr size_t BLOCK_SIZES_OFFSET = 0xA8;

        static constexpr unsigned OFFSET_BLOCK_BIT_COUNT = 4u;
        static constexpr block_t INSERT_BLOCK = XFILE_BLOCK_VIRTUAL;
    };
} // namespace T7
