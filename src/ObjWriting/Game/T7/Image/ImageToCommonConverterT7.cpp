#include "ImageToCommonConverterT7.h"

#include "Game/T7/T7.h"
#include "Image/Dx12TextureLoader.h"
#include "ObjContainer/XPak/XPak.h"
#include "Utils/Logging/Log.h"

#include <algorithm>
#include <bit>
#include <optional>
#include <vector>

using namespace T7;

namespace
{
    oat::DXGI_FORMAT GetLinearFormat(const unsigned format)
    {
        switch (format)
        {
        case oat::DXGI_FORMAT_R8G8B8A8_UNORM_SRGB:
            return oat::DXGI_FORMAT_R8G8B8A8_UNORM;
        case oat::DXGI_FORMAT_B8G8R8A8_UNORM_SRGB:
            return oat::DXGI_FORMAT_B8G8R8A8_UNORM;
        case oat::DXGI_FORMAT_BC1_UNORM_SRGB:
            return oat::DXGI_FORMAT_BC1_UNORM;
        case oat::DXGI_FORMAT_BC2_UNORM_SRGB:
            return oat::DXGI_FORMAT_BC2_UNORM;
        case oat::DXGI_FORMAT_BC3_UNORM_SRGB:
            return oat::DXGI_FORMAT_BC3_UNORM;
        case oat::DXGI_FORMAT_BC7_UNORM_SRGB:
            return oat::DXGI_FORMAT_BC7_UNORM;
        default:
            return static_cast<oat::DXGI_FORMAT>(format);
        }
    }

    bool HasFullMipChain(const unsigned width, const unsigned height, const unsigned levelCount)
    {
        return levelCount == static_cast<unsigned>(std::bit_width(std::max(width, height)));
    }

    image::Dx12TextureLoader CreateTextureLoader(const GfxImage& image, const unsigned width, const unsigned height, const unsigned levelCount)
    {
        image::Dx12TextureLoader textureLoader;
        textureLoader.Format(GetLinearFormat(image.format))
            .Width(width)
            .Height(height)
            .Depth(image.depth)
            .HasMipMaps(levelCount > 1 && HasFullMipChain(width, height, levelCount));

        if (image.mapType == MAPTYPE_3D)
            textureLoader.Type(image::TextureType::T_3D);
        else if (image.mapType == MAPTYPE_CUBE)
            textureLoader.Type(image::TextureType::T_CUBE);
        else
            textureLoader.Type(image::TextureType::T_2D);

        return textureLoader;
    }
} // namespace

namespace image
{
    std::unique_ptr<Texture> ToCommonConverterT7::Convert(const XAssetInfoGeneric& assetInfo, ISearchPath&)
    {
        const auto& image = *reinterpret_cast<const XAssetInfo<AssetImage::Type>*>(&assetInfo)->Asset();

        if (image.streamedPartCount > 0)
        {
            const auto& largestPart = image.streamedParts[image.streamedPartCount - 1];
            std::vector<uint8_t> pixels;
            pixels.reserve(largestPart.levelCountAndSize.pixelSize);

            for (auto partIndex = static_cast<int>(image.streamedPartCount) - 1; partIndex >= 0; partIndex--)
            {
                const auto& part = image.streamedParts[partIndex];
                const auto smallerPartsSize = partIndex > 0 ? image.streamedParts[partIndex - 1].levelCountAndSize.pixelSize : 0u;

                std::optional<std::vector<uint8_t>> partPixels;
                for (const auto* xpak : IXPak::Repository)
                {
                    partPixels = xpak->ReadEntry(part.xpakEntry.key, part.levelCountAndSize.pixelSize - smallerPartsSize);
                    if (partPixels)
                        break;
                }

                if (!partPixels)
                    break;

                pixels.insert(pixels.end(), partPixels->begin(), partPixels->end());
            }

            if (pixels.empty())
            {
                con::error("Could not find streamed data for image \"{}\"", image.name);
                return nullptr;
            }

            const auto levelCount = pixels.size() == largestPart.levelCountAndSize.pixelSize ? largestPart.levelCountAndSize.levelCount : 1u;
            return CreateTextureLoader(image, largestPart.width, largestPart.height, levelCount).LoadTexture(pixels.data());
        }

        if (image.pixels && image.totalSize > 0)
            return CreateTextureLoader(image, image.width, image.height, image.levelCount).LoadTexture(image.pixels);

        con::error("Could not find data for image \"{}\"", image.name);
        return nullptr;
    }
} // namespace image
