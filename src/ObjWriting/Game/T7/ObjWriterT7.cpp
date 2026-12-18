#include "ObjWriterT7.h"

#include "RawFile/RawFileDumperT7.h"
#include "Script/ScriptDumperT7.h"
#include "StringTable/StringTableDumperT7.h"

using namespace T7;

void ObjWriter::RegisterAssetDumpers(AssetDumpingContext& context)
{
    RegisterAssetDumper(std::make_unique<raw_file::DumperT7>());
    RegisterAssetDumper(std::make_unique<script::DumperT7>());
    RegisterAssetDumper(std::make_unique<string_table::DumperT7>());
}
