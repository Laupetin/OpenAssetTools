#pragma once

#include "Utils/FileUtils.h"

#include <cstdint>

namespace xpak_consts
{
    static constexpr uint32_t XPAK_MAGIC = utils::MakeMagic32('K', 'A', 'P', 'I');

    static constexpr uint8_t XPAK_BLOCK_RAW = 0;
    static constexpr uint8_t XPAK_BLOCK_LZ4 = 3;

    static constexpr size_t XPAK_BLOCK_ALIGNMENT = 0x80;
} // namespace xpak_consts

#pragma pack(push, 1)

struct XPakHeader
{
    uint32_t magic;
    uint16_t unknown4;
    uint16_t version;
    uint64_t unknown8;
    uint64_t size;
    uint64_t fileCount;
    uint64_t dataOffset;
    uint64_t dataSize;
    uint64_t hashCount;
    uint64_t hashOffset;
    uint64_t hashSize;
    uint64_t unknown48;
    uint64_t unknown50;
    uint64_t unknown58;
    uint64_t indexCount;
    uint64_t indexOffset;
    uint64_t indexSize;
};

struct XPakHashEntry
{
    uint64_t key;
    uint64_t offset;
    uint64_t size;
};

struct XPakBlockHeader
{
    uint32_t count;
    uint32_t offset;
    uint32_t commands[30];
};

#pragma pack(pop)
