#include "ZoneWriterFactoryT7.h"

using namespace T7;

std::unique_ptr<ZoneWriter> ZoneWriterFactory::CreateWriter(const Zone& zone) const
{
    (void)zone;

    return nullptr;
}
