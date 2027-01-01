#pragma once

#include "Dumping/AbstractAssetDumper.h"
#include "Game/T7/T7.h"

namespace script
{
    class DumperT7 final : public AbstractAssetDumper<T7::AssetScript>
    {
    protected:
        void DumpAsset(AssetDumpingContext& context, const XAssetInfo<T7::AssetScript::Type>& asset) override;
    };
} // namespace script
