#pragma once

#include "Dumping/AbstractAssetDumper.h"
#include "Game/T7/T7.h"

namespace string_table
{
    class DumperT7 final : public AbstractAssetDumper<T7::AssetStringTable>
    {
    protected:
        void DumpAsset(AssetDumpingContext& context, const XAssetInfo<T7::AssetStringTable::Type>& asset) override;
    };
} // namespace string_table
