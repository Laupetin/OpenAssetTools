#pragma once

#include "Loading/ILoadingStep.h"

#include <memory>

namespace step
{
    std::unique_ptr<ILoadingStep> CreateStepAllocXBlocks();
    std::unique_ptr<ILoadingStep> CreateStepAllocXBlocks64();
} // namespace step
