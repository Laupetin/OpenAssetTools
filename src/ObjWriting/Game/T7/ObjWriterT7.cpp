#include "ObjWriterT7.h"

#include "Game/T7/Image/ImageDumperT7.h"
#include "Game/T7/XAnim/XAnimDumperT7.h"
#include "RawFile/RawFileDumperT7.h"
#include "Script/ScriptDumperT7.h"
#include "StringTable/StringTableDumperT7.h"
#include "XModel/XModelDumperT7.h"

using namespace T7;

void ObjWriter::RegisterAssetDumpers(AssetDumpingContext& context)
{
    RegisterAssetDumper(std::make_unique<image::DumperT7>());
    RegisterAssetDumper(std::make_unique<raw_file::DumperT7>());
    RegisterAssetDumper(std::make_unique<script::DumperT7>());
    RegisterAssetDumper(std::make_unique<string_table::DumperT7>());
    RegisterAssetDumper(std::make_unique<xanim::DumperT7>());
    RegisterAssetDumper(std::make_unique<xmodel::DumperT7>());
}
