#include "XModelToCommonConverterT7.h"

#include "Game/T7/T7.h"
#include "ObjContainer/XPak/XPak.h"
#include "Utils/DistinctMapper.h"
#include "Utils/HalfFloat.h"
#include "Utils/Logging/Log.h"
#include "Utils/QuatInt16.h"

#include <array>
#include <cstring>
#include <format>
#include <utility>

using namespace T7;

namespace
{
    constexpr auto XSURFACE_SHARED_STREAMED = 1u;

    template<typename T> T Read(const std::vector<uint8_t>& data, const size_t offset)
    {
        T value;
        std::memcpy(&value, &data[offset], sizeof(T));
        return value;
    }

    std::optional<std::vector<uint8_t>> GetMeshData(const XModelMesh& mesh)
    {
        const auto& shared = *mesh.shared;
        if (!(shared.flags & XSURFACE_SHARED_STREAMED))
        {
            if (!shared.data)
                return std::nullopt;

            return std::vector<uint8_t>(shared.data, shared.data + shared.dataSize);
        }

        for (const auto* xpak : IXPak::Repository)
        {
            auto data = xpak->ReadEntry(mesh.xpakEntry.key, shared.dataSize);
            if (data)
                return data;
        }

        return std::nullopt;
    }

    bool IsMeshDataComplete(const XModelMesh& mesh, const size_t dataSize)
    {
        const auto& shared = *mesh.shared;
        if (shared.posOffset + static_cast<size_t>(shared.vertCount) * sizeof(vec3_t) > dataSize
            || shared.vertsOffset + static_cast<size_t>(shared.vertCount) * sizeof(GfxStreamVertex) > dataSize
            || shared.indicesOffset + static_cast<size_t>(shared.indexCount) * sizeof(uint16_t) > dataSize
            || shared.skinWeightsOffset + static_cast<size_t>(shared.skinVertCount) * sizeof(GfxStreamWeight) > dataSize)
            return false;

        for (auto surfIndex = 0u; surfIndex < mesh.numSurfs; surfIndex++)
        {
            const auto& surface = mesh.surfs[surfIndex];
            const auto vertexEnd = static_cast<size_t>(surface.baseVertOffset) + surface.vertCount;
            if (vertexEnd > shared.vertCount || static_cast<size_t>(surface.baseIndexOffset) + surface.triCount * 3u > shared.indexCount
                || ((surface.flags & XSURFACE_FLAG_SKINNED) && vertexEnd > shared.skinVertCount))
                return false;
        }

        return true;
    }

    const char* AssetName(const char* input)
    {
        if (input && input[0] == ',')
            return &input[1];

        return input;
    }

    const GfxImage* GetMaterialImage(const Material& material, const GfxImageSemantic semantic)
    {
        for (auto textureIndex = 0u; textureIndex < material.textureCount; textureIndex++)
        {
            const auto* image = material.textureTable[textureIndex].image;
            if (image && image->semantic == semantic)
                return image;
        }

        return nullptr;
    }

    void AddXModelBones(XModelCommon& out, const ZoneScriptStrings& scriptStrings, const XModel& model)
    {
        for (auto boneNum = 0u; boneNum < model.numBones; boneNum++)
        {
            XModelBone bone;
            bone.name = model.boneNames[boneNum] < scriptStrings.Count() ? scriptStrings[model.boneNames[boneNum]] : "INVALID_BONE_NAME";
            bone.scale[0] = 1.0f;
            bone.scale[1] = 1.0f;
            bone.scale[2] = 1.0f;

            const auto& baseMat = model.baseMat[boneNum];
            bone.globalOffset[0] = baseMat.trans[0];
            bone.globalOffset[1] = baseMat.trans[1];
            bone.globalOffset[2] = baseMat.trans[2];
            bone.globalRotation = {.x = baseMat.quat[0], .y = baseMat.quat[1], .z = baseMat.quat[2], .w = baseMat.quat[3]};

            if (boneNum < model.numRootBones)
            {
                bone.parentIndex = std::nullopt;
                bone.localOffset[0] = 0;
                bone.localOffset[1] = 0;
                bone.localOffset[2] = 0;
                bone.localRotation = {.x = 0, .y = 0, .z = 0, .w = 1};
            }
            else
            {
                const auto childIndex = boneNum - model.numRootBones;
                const auto parentIndex = static_cast<int>(boneNum) - static_cast<int>(model.parentList[childIndex]);
                if (parentIndex >= 0 && std::cmp_less(parentIndex, model.numBones))
                    bone.parentIndex = static_cast<unsigned>(parentIndex);
                else
                    bone.parentIndex = std::nullopt;

                const auto& position = model.tagPositions[childIndex];
                bone.localOffset[0] = position.x;
                bone.localOffset[1] = position.y;
                bone.localOffset[2] = position.z;

                const auto& angle = model.tagAngles[childIndex];
                bone.localRotation = {
                    .x = QuatInt16::ToFloat(angle.x),
                    .y = QuatInt16::ToFloat(angle.y),
                    .z = QuatInt16::ToFloat(angle.z),
                    .w = QuatInt16::ToFloat(angle.w),
                };
            }

            out.m_bones.emplace_back(std::move(bone));
        }
    }

    void AddXModelMaterials(XModelCommon& out, DistinctMapper<Material*>& materialMapper, const XModelMeshMaterials& meshMaterials)
    {
        for (auto materialIndex = 0u; materialIndex < meshMaterials.numMaterials; materialIndex++)
        {
            auto* material = meshMaterials.materials[materialIndex];
            if (!materialMapper.Add(material))
                continue;

            XModelMaterial xMaterial;
            xMaterial.ApplyDefaults();
            xMaterial.name = AssetName(material->info.name);

            if (const auto* colorMap = GetMaterialImage(*material, IMG_SEMANTIC_DIFFUSE_MAP))
                xMaterial.colorMapName = AssetName(colorMap->name);
            if (const auto* normalMap = GetMaterialImage(*material, IMG_SEMANTIC_NORMAL_MAP))
                xMaterial.normalMapName = AssetName(normalMap->name);
            if (const auto* specularMap = GetMaterialImage(*material, IMG_SEMANTIC_SPECULAR_MAP))
                xMaterial.specularMapName = AssetName(specularMap->name);

            out.m_materials.emplace_back(std::move(xMaterial));
        }
    }

    void AddXModelVertexBoneWeights(XModelCommon& out, const XSurface& surface, const XSurfaceShared& shared, const std::vector<uint8_t>& data)
    {
        auto& weights = out.m_bone_weight_data.weights;

        if (surface.flags & XSURFACE_FLAG_SKINNED)
        {
            for (auto vertexIndex = 0u; vertexIndex < surface.vertCount; vertexIndex++)
            {
                const auto weight = Read<GfxStreamWeight>(data, shared.skinWeightsOffset + (surface.baseVertOffset + vertexIndex) * sizeof(GfxStreamWeight));
                const uint8_t values[]{weight.WeightVal1, weight.WeightVal2, weight.WeightVal3, weight.WeightVal4};
                const uint16_t bones[]{weight.WeightID1, weight.WeightID2, weight.WeightID3, weight.WeightID4};

                const auto weightOffset = static_cast<unsigned>(weights.size());
                for (auto i = 0u; i < std::extent_v<decltype(values)>; i++)
                {
                    if (values[i] > 0)
                        weights.emplace_back(XModelBoneWeight{.boneIndex = bones[i], .weight = static_cast<float>(values[i]) / 255.0f});
                }

                out.m_vertex_bone_weights.emplace_back(weightOffset, static_cast<unsigned>(weights.size()) - weightOffset);
            }

            return;
        }

        auto handledVertices = 0u;
        for (auto vertListIndex = 0u; vertListIndex < surface.vertListCount; vertListIndex++)
        {
            const auto& vertList = surface.vertList[vertListIndex];
            const auto weightOffset = static_cast<unsigned>(weights.size());
            weights.emplace_back(XModelBoneWeight{.boneIndex = vertList.boneOffset, .weight = 1.0f});

            for (auto vertexIndex = 0u; vertexIndex < vertList.vertCount; vertexIndex++)
                out.m_vertex_bone_weights.emplace_back(weightOffset, 1);

            handledVertices += vertList.vertCount;
        }

        for (; handledVertices < surface.vertCount; handledVertices++)
            out.m_vertex_bone_weights.emplace_back(0, 0);
    }

    void AddXModelSurfaces(XModelCommon& out,
                           const XModelMesh& mesh,
                           const std::vector<uint8_t>& data,
                           const XModelMeshMaterials& meshMaterials,
                           const DistinctMapper<Material*>& materialMapper)
    {
        const auto& shared = *mesh.shared;

        for (auto surfIndex = 0u; surfIndex < mesh.numSurfs; surfIndex++)
        {
            const auto& surface = mesh.surfs[surfIndex];
            const auto baseVertex = static_cast<unsigned>(out.m_vertices.size());

            for (auto vertexIndex = 0u; vertexIndex < surface.vertCount; vertexIndex++)
            {
                const auto streamVertexIndex = surface.baseVertOffset + vertexIndex;
                const auto position = Read<std::array<float, 3>>(data, shared.posOffset + streamVertexIndex * sizeof(vec3_t));
                const auto streamVertex = Read<GfxStreamVertex>(data, shared.vertsOffset + streamVertexIndex * sizeof(GfxStreamVertex));

                XModelVertex vertex{};
                vertex.coordinates[0] = position[0];
                vertex.coordinates[1] = position[1];
                vertex.coordinates[2] = position[2];

                const auto normal = static_cast<uint32_t>(streamVertex.VertexNormal);
                for (auto i = 0u; i < 3u; i++)
                    vertex.normal[i] = static_cast<float>((normal >> (i * 10u)) & 0x3FFu) / 1023.0f * 2.0f - 1.0f;

                for (auto i = 0u; i < 4u; i++)
                    vertex.color[i] = static_cast<float>(streamVertex.Color[i]) / 255.0f;

                vertex.uv[0] = HalfFloat::ToFloat(streamVertex.UVUPosition);
                vertex.uv[1] = HalfFloat::ToFloat(streamVertex.UVVPosition);

                out.m_vertices.emplace_back(vertex);
            }

            AddXModelVertexBoneWeights(out, surface, shared, data);

            XModelObject object;
            object.name = std::format("surf{}", surfIndex);
            object.materialIndex =
                surfIndex < meshMaterials.numMaterials ? static_cast<unsigned>(materialMapper.GetDistinctPositionByInputPosition(surfIndex)) : 0u;
            object.m_faces.reserve(surface.triCount);

            for (auto triIndex = 0u; triIndex < surface.triCount; triIndex++)
            {
                const auto tri = Read<GfxStreamFace>(data, shared.indicesOffset + (surface.baseIndexOffset + triIndex * 3u) * sizeof(uint16_t));
                if (tri.Index1 >= surface.vertCount || tri.Index2 >= surface.vertCount || tri.Index3 >= surface.vertCount)
                    continue;

                XModelFace face{};
                face.vertexIndex[0] = baseVertex + tri.Index1;
                face.vertexIndex[1] = baseVertex + tri.Index2;
                face.vertexIndex[2] = baseVertex + tri.Index3;
                object.m_faces.emplace_back(face);
            }

            out.m_objects.emplace_back(std::move(object));
        }
    }
} // namespace

namespace xmodel
{
    std::optional<XModelCommon> ToCommonConverterT7::Convert(const XAssetInfoGeneric& assetInfo, const unsigned lod)
    {
        const auto& model = *reinterpret_cast<const XAssetInfo<XModel>*>(&assetInfo)->Asset();
        if (lod >= model.numLods || !model.meshes[lod] || !model.meshes[lod]->shared || !model.meshMaterials)
            return std::nullopt;

        const auto& mesh = *model.meshes[lod];
        const auto data = GetMeshData(mesh);
        if (!data || !IsMeshDataComplete(mesh, data->size()))
        {
            con::error("Could not find mesh data for xmodel \"{}\" (lod: {})", model.name, lod);
            return std::nullopt;
        }

        const auto& meshMaterials = model.meshMaterials[lod];
        XModelCommon result;
        DistinctMapper<Material*> materialMapper(meshMaterials.numMaterials);

        result.m_name = std::format("{}_lod{}", model.name, lod);
        AddXModelMaterials(result, materialMapper, meshMaterials);
        AddXModelSurfaces(result, mesh, *data, meshMaterials, materialMapper);
        AddXModelBones(result, assetInfo.m_zone->m_script_strings, model);

        return result;
    }
} // namespace xmodel
