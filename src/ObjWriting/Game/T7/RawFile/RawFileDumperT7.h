#pragma once

#include "Dumping/AbstractAssetDumper.h"
#include "Game/T7/T7.h"

namespace raw_file
{
    class DumperT7 final : public AbstractAssetDumper<T7::AssetRawFile>
    {
    protected:
        void DumpAsset(AssetDumpingContext& context, const XAssetInfo<T7::AssetRawFile::Type>& asset) override;
    };
} // namespace raw_file
