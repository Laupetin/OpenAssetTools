#pragma once

#include "Dumping/AbstractAssetDumper.h"
#include "Game/T7/T7.h"

namespace xmodel
{
    class DumperT7 final : public AbstractAssetDumper<T7::AssetXModel>
    {
    protected:
        void DumpAsset(AssetDumpingContext& context, const XAssetInfo<T7::AssetXModel::Type>& asset) override;
    };
} // namespace xmodel
