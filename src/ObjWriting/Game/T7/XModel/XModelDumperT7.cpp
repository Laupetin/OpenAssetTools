#include "XModelDumperT7.h"

#include "ObjWriting.h"
#include "XModel/Export/XModelBinWriter.h"
#include "XModel/Export/XModelExportWriter.h"
#include "XModel/Gltf/GltfBinOutput.h"
#include "XModel/Gltf/GltfTextOutput.h"
#include "XModel/Gltf/GltfWriter.h"
#include "XModel/Obj/ObjWriter.h"
#include "XModelToCommonConverterT7.h"

#include <format>

using namespace T7;

namespace
{
    void WriteLod(const XModelCommon& common, AssetDumpingContext& context, const XModel& model, const unsigned lod)
    {
        const auto* game = IGame::GetGameById(context.m_zone.m_game_id);
        const auto fileName = std::format("model_export/{}_lod{}", model.name, lod);

        switch (ObjWriting::Configuration.ModelOutputFormat)
        {
        case ModelOutputFormat_e::OBJ:
        {
            if (const auto assetFile = context.OpenAssetFile(fileName + ".obj"))
                obj::CreateObjWriter(*assetFile, std::format("{}.mtl", model.name), game->GetShortName(), context.m_zone.m_name)->Write(common);

            if (lod == 0u)
            {
                if (const auto mtlFile = context.OpenAssetFile(std::format("model_export/{}.mtl", model.name)))
                    obj::CreateMtlWriter(*mtlFile, game->GetShortName(), context.m_zone.m_name)->Write(common);
            }
            break;
        }

        case ModelOutputFormat_e::XMODEL_EXPORT:
            if (const auto assetFile = context.OpenAssetFile(fileName + ".xmodel_export"))
                xmodel_export::CreateWriterForVersion6(*assetFile, game->GetShortName(), context.m_zone.m_name)->Write(common);
            break;

        case ModelOutputFormat_e::XMODEL_BIN:
            if (const auto assetFile = context.OpenAssetFile(fileName + ".xmodel_bin"))
                xmodel_bin::CreateWriterForVersion7(*assetFile, game->GetShortName(), context.m_zone.m_name)->Write(common);
            break;

        case ModelOutputFormat_e::GLTF:
            if (const auto assetFile = context.OpenAssetFile(fileName + ".gltf"))
            {
                gltf::TextOutput output(*assetFile);
                gltf::Writer::CreateWriter(&output, game->GetShortName(), context.m_zone.m_name)->Write(common);
            }
            break;

        case ModelOutputFormat_e::GLB:
            if (const auto assetFile = context.OpenAssetFile(fileName + ".glb"))
            {
                gltf::BinOutput output(*assetFile);
                gltf::Writer::CreateWriter(&output, game->GetShortName(), context.m_zone.m_name)->Write(common);
            }
            break;

        default:
            break;
        }
    }
} // namespace

namespace xmodel
{
    void DumperT7::DumpAsset(AssetDumpingContext& context, const XAssetInfo<AssetXModel::Type>& asset)
    {
        const auto& model = *asset.Asset();

        for (auto lod = 0u; lod < model.numLods; lod++)
        {
            const auto common = ToCommonConverterT7().Convert(asset, lod);
            if (common)
                WriteLod(*common, context, model, lod);
        }
    }
} // namespace xmodel
