#include "AutoSearchPathsT7.h"

const std::vector<std::string>& AutoSearchPathsT7::RecognizedZoneDirs() const
{
    static std::vector<std::string> recognizedZoneDirs = {
        "zone",
    };
    return recognizedZoneDirs;
}

const std::vector<std::string>& AutoSearchPathsT7::AdditionalSearchPaths() const
{
    static std::vector<std::string> additionalSearchPaths;
    return additionalSearchPaths;
}
