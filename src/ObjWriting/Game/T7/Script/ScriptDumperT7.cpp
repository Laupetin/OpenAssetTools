#include "ScriptDumperT7.h"

using namespace T7;

namespace script
{
    void DumperT7::DumpAsset(AssetDumpingContext& context, const XAssetInfo<AssetScript::Type>& asset)
    {
        const auto* scriptParseTree = asset.Asset();
        const auto assetFile = context.OpenAssetFile(asset.m_name);

        if (!assetFile)
            return;

        auto& stream = *assetFile;
        stream.write(reinterpret_cast<const char*>(scriptParseTree->buffer), scriptParseTree->len);
    }
} // namespace script
