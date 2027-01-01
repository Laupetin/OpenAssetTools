#include "ZoneLoaderFactoryT7.h"

#include "ContentLoaderT7.h"
#include "Game/GameLanguage.h"
#include "Game/T7/T7.h"
#include "Game/T7/ZoneConstantsT7.h"
#include "Loading/Processor/ProcessorInflateBlocks.h"
#include "Loading/Steps/StepAddProcessor.h"
#include "Loading/Steps/StepAllocXBlocks.h"
#include "Loading/Steps/StepLoadZoneContent.h"
#include "Loading/Steps/StepSkipBytes.h"
#include "Utils/ClassUtils.h"
#include "Utils/Endianness.h"

#include <cstring>

using namespace T7;

namespace
{
    constexpr size_t BLOCK_SIZES_SIZE = sizeof(uint64_t) * MAX_XFILE_COUNT;

    void SetupBlock(ZoneLoader& zoneLoader)
    {
#define XBLOCK_DEF(name, type) std::make_unique<XBlock>(STR(name), name, type)

        zoneLoader.AddXBlock(XBLOCK_DEF(T7::XFILE_BLOCK_TEMP, XBlockType::BLOCK_TYPE_TEMP));
        zoneLoader.AddXBlock(XBLOCK_DEF(T7::XFILE_BLOCK_RUNTIME_VIRTUAL, XBlockType::BLOCK_TYPE_RUNTIME));
        zoneLoader.AddXBlock(XBLOCK_DEF(T7::XFILE_BLOCK_RUNTIME_PHYSICAL, XBlockType::BLOCK_TYPE_RUNTIME));
        zoneLoader.AddXBlock(XBLOCK_DEF(T7::XFILE_BLOCK_DELAY_VIRTUAL, XBlockType::BLOCK_TYPE_RUNTIME));
        zoneLoader.AddXBlock(XBLOCK_DEF(T7::XFILE_BLOCK_DELAY_PHYSICAL, XBlockType::BLOCK_TYPE_RUNTIME));
        zoneLoader.AddXBlock(XBLOCK_DEF(T7::XFILE_BLOCK_VIRTUAL, XBlockType::BLOCK_TYPE_NORMAL));
        zoneLoader.AddXBlock(XBLOCK_DEF(T7::XFILE_BLOCK_PHYSICAL, XBlockType::BLOCK_TYPE_NORMAL));
        zoneLoader.AddXBlock(XBLOCK_DEF(T7::XFILE_BLOCK_STREAMER_RESERVE, XBlockType::BLOCK_TYPE_RUNTIME));
        zoneLoader.AddXBlock(XBLOCK_DEF(T7::XFILE_BLOCK_STREAMER, XBlockType::BLOCK_TYPE_RUNTIME));
        zoneLoader.AddXBlock(XBLOCK_DEF(T7::XFILE_BLOCK_MEMMAPPED, XBlockType::BLOCK_TYPE_NORMAL));

#undef XBLOCK_DEF
    }

    GameLanguage GetZoneLanguage(const std::string& zoneName)
    {
        for (const auto& languagePrefix : IGame::GetGameById(GameId::T7)->GetLanguagePrefixes())
        {
            if (zoneName.starts_with(languagePrefix.m_prefix))
                return languagePrefix.m_language;
        }

        return GameLanguage::LANGUAGE_NONE;
    }
} // namespace

std::optional<ZoneLoaderInspectionResult> ZoneLoaderFactory::InspectZoneHeader(ZoneDataPeeking& filePeek) const
{
#ifdef ARCH_x64
    const auto& header = filePeek.PeekStruct<ZoneHeaderT7>();
    if (memcmp(header.m_magic, ZoneConstants::MAGIC, sizeof(header.m_magic)) != 0
        || endianness::FromLittleEndian(header.m_version) != ZoneConstants::ZONE_VERSION_PC)
        return std::nullopt;

    if (header.m_compression != ZoneConstants::COMPRESSION_ZLIB || header.m_encrypted != 0)
        return std::nullopt;

    return ZoneLoaderInspectionResult{
        .m_game_id = GameId::T7,
        .m_endianness = GameEndianness::LE,
        .m_word_size = GameWordSize::ARCH_64,
        .m_platform = GamePlatform::PC,
        .m_is_official = false,
        .m_is_signed = false,
        .m_is_encrypted = false,
    };
#else
    // Zone pointers are 64bit and need a 64bit build to be resolved
    (void)filePeek;
    return std::nullopt;
#endif
}

std::unique_ptr<ZoneLoader> ZoneLoaderFactory::CreateLoaderForHeader(ZoneDataPeeking& filePeek,
                                                                     const std::string& fileName,
                                                                     std::optional<std::unique_ptr<ProgressCallback>> progressCallback) const
{
    const auto inspectResult = InspectZoneHeader(filePeek);
    if (!inspectResult)
        return nullptr;

    auto zone = std::make_unique<Zone>(fileName, 0, GameId::T7, inspectResult->m_platform);
    auto* zonePtr = zone.get();
    zone->m_language = GetZoneLanguage(fileName);

    auto zoneLoader = std::make_unique<ZoneLoader>(std::move(zone));
    SetupBlock(*zoneLoader);

    zoneLoader->AddLoadingStep(step::CreateStepSkipBytes(ZoneConstants::BLOCK_SIZES_OFFSET));
    zoneLoader->AddLoadingStep(step::CreateStepAllocXBlocks64());
    zoneLoader->AddLoadingStep(step::CreateStepSkipBytes(ZoneConstants::FILE_HEADER_SIZE - ZoneConstants::BLOCK_SIZES_OFFSET - BLOCK_SIZES_SIZE));
    zoneLoader->AddLoadingStep(step::CreateStepAddProcessor(processor::CreateProcessorInflateBlocks()));
    zoneLoader->AddLoadingStep(step::CreateStepLoadZoneContent(
        [zonePtr](ZoneInputStream& stream)
        {
            return std::make_unique<ContentLoader>(*zonePtr, stream);
        },
        64u,
        ZoneConstants::OFFSET_BLOCK_BIT_COUNT,
        ZoneConstants::INSERT_BLOCK,
        zonePtr->Memory(),
        std::move(progressCallback)));

    return zoneLoader;
}
