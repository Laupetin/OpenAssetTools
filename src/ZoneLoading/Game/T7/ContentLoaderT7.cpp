#include "ContentLoaderT7.h"

#include "Game/T7/AssetLoaderT7.h"
#include "Loading/Exception/UnsupportedAssetTypeException.h"

#include <cassert>

using namespace T7;

ContentLoader::ContentLoader(Zone& zone, ZoneInputStream& stream)
    : ContentLoaderBase(zone, stream),
      varXAssetList(nullptr),
      varXAsset(nullptr),
      varScriptStringList(nullptr)
{
}

void ContentLoader::LoadScriptStringList(const bool atStreamStart)
{
    assert(!atStreamStart);

    if (varScriptStringList->strings != nullptr)
    {
        assert(GetZonePointerType(varScriptStringList->strings) == ZonePointerType::FOLLOWING);

        varScriptStringList->strings = m_stream.Alloc<const char*>(8);
        m_stream.Load<const char*>(varScriptStringList->strings, varScriptStringList->count);
        varXString = varScriptStringList->strings;
        LoadXStringArray(false, varScriptStringList->count);

        if (varScriptStringList->strings && varScriptStringList->count > 0)
            m_zone.m_script_strings.InitializeForExistingZone(varScriptStringList->strings, static_cast<size_t>(varScriptStringList->count));
    }

    assert(m_zone.m_script_strings.Count() <= SCR_STRING_MAX + 1);
}

void ContentLoader::LoadXAsset(const bool atStreamStart) const
{
#define LOAD_ASSET(type_index, typeName, headerEntry)                                                                                                          \
    case type_index:                                                                                                                                           \
    {                                                                                                                                                          \
        Loader_##typeName loader(m_zone, m_stream);                                                                                                            \
        loader.Load(&varXAsset->header.headerEntry);                                                                                                           \
        break;                                                                                                                                                 \
    }

    assert(varXAsset != nullptr);

    if (atStreamStart)
        m_stream.Load<XAsset>(varXAsset);

    switch (varXAsset->type)
    {
        LOAD_ASSET(ASSET_TYPE_PHYSPRESET, PhysPreset, physPreset)
        LOAD_ASSET(ASSET_TYPE_PHYSCONSTRAINTS, PhysConstraints, physConstraints)
        LOAD_ASSET(ASSET_TYPE_XANIMPARTS, XAnimParts, xAnim)
        LOAD_ASSET(ASSET_TYPE_XMODEL, XModel, xModel)
        LOAD_ASSET(ASSET_TYPE_XMODELMESH, XModelMesh, xModelMesh)
        LOAD_ASSET(ASSET_TYPE_MATERIAL, Material, material)
        LOAD_ASSET(ASSET_TYPE_TECHNIQUE_SET, MaterialTechniqueSet, techniqueSet)
        LOAD_ASSET(ASSET_TYPE_IMAGE, GfxImage, image)
        LOAD_ASSET(ASSET_TYPE_SOUND, SndBank, soundBank)
        LOAD_ASSET(ASSET_TYPE_LIGHT_DEF, GfxLightDef, lightDef)
        LOAD_ASSET(ASSET_TYPE_WEAPON, WeaponVariantDef, weapon)
        LOAD_ASSET(ASSET_TYPE_SHAREDWEAPONSOUNDS, SharedWeaponSounds, sharedWeaponSounds)
        LOAD_ASSET(ASSET_TYPE_ATTACHMENT, WeaponAttachment, attachment)
        LOAD_ASSET(ASSET_TYPE_ATTACHMENT_UNIQUE, WeaponAttachmentUnique, attachmentUnique)
        LOAD_ASSET(ASSET_TYPE_WEAPON_CAMO, WeaponCamo, weaponCamo)
        LOAD_ASSET(ASSET_TYPE_FX, FxEffectDef, fx)
        LOAD_ASSET(ASSET_TYPE_TAGFX, TagFxSet, tagFxSet)
        LOAD_ASSET(ASSET_TYPE_NEW_LENSFLARE_DEF, NewLensflareDef, newLensflareDef)
        LOAD_ASSET(ASSET_TYPE_IMPACT_FX, ImpactFx, impactFx)
        LOAD_ASSET(ASSET_TYPE_IMPACT_SOUND, SoundsImpactTable, soundsImpactTable)
        LOAD_ASSET(ASSET_TYPE_RAWFILE, RawFile, rawFile)
        LOAD_ASSET(ASSET_TYPE_STRINGTABLE, StringTable, stringTable)
        LOAD_ASSET(ASSET_TYPE_SCRIPTPARSETREE, ScriptParseTree, script)
        LOAD_ASSET(ASSET_TYPE_KEYVALUEPAIRS, KeyValuePairs, keyValuePairs)
        LOAD_ASSET(ASSET_TYPE_TRACER, TracerDef, tracer)
        LOAD_ASSET(ASSET_TYPE_SURFACEFX_TABLE, SurfaceFxTable, surfaceFxTable)
        LOAD_ASSET(ASSET_TYPE_SURFACESOUNDDEF, SurfaceSoundDef, surfaceSoundDef)
        LOAD_ASSET(ASSET_TYPE_ENTITYFXIMPACTS, EntityFxImpacts, entityFxImpacts)
        LOAD_ASSET(ASSET_TYPE_ENTITYSOUNDIMPACTS, EntitySoundImpacts, entitySoundImpacts)
        LOAD_ASSET(ASSET_TYPE_SCRIPTBUNDLE, ScriptBundle, scriptBundle)
        LOAD_ASSET(ASSET_TYPE_RUMBLE, RumbleInfo, rumbleInfo)
        LOAD_ASSET(ASSET_TYPE_LIGHT_DESCRIPTION, LightDescription, lightDescription)
        LOAD_ASSET(ASSET_TYPE_XCAM, XCam, xCam)
        LOAD_ASSET(ASSET_TYPE_BG_CACHE, BGCache, bGCache)
        LOAD_ASSET(ASSET_TYPE_TEXTURE_COMBO, TextureCombo, textureCombo)
        LOAD_ASSET(ASSET_TYPE_FLAMETABLE, FlameTable, flameTable)
        LOAD_ASSET(ASSET_TYPE_ATTACHMENT_COSMETIC_VARIANT, AttachmentCosmeticVariant, attachmentCosmeticVariant)
        LOAD_ASSET(ASSET_TYPE_OBJECTIVE, Objective, objective)
        LOAD_ASSET(ASSET_TYPE_LASER, LaserDef, laserDef)
        LOAD_ASSET(ASSET_TYPE_BEAM, BeamDef, beamDef)

    default:
    {
        throw UnsupportedAssetTypeException(varXAsset->type);
    }
    }

#undef LOAD_ASSET
}

void ContentLoader::LoadXAssetArray(const bool atStreamStart, const size_t count)
{
    assert(varXAsset != nullptr);

    if (atStreamStart)
        m_stream.Load<XAsset>(varXAsset, count);

    for (size_t index = 0; index < count; index++)
    {
        LoadXAsset(false);
        varXAsset++;

#ifdef DEBUG_OFFSETS
        m_stream.DebugOffsets(index);
#endif
    }
}

void ContentLoader::Load()
{
    XAssetList assetList{};
    varXAssetList = &assetList;

    m_stream.LoadDataRaw(&assetList, sizeof(assetList));

    m_stream.PushBlock(XFILE_BLOCK_VIRTUAL);

    varScriptStringList = &assetList.stringList;
    LoadScriptStringList(false);

    if (assetList.depends != nullptr)
    {
        assert(GetZonePointerType(assetList.depends) == ZonePointerType::FOLLOWING);

        assetList.depends = m_stream.Alloc<const char*>(8);
        m_stream.Load<const char*>(assetList.depends, assetList.dependCount);
        varXString = assetList.depends;
        LoadXStringArray(false, assetList.dependCount);
    }

    if (assetList.assets != nullptr)
    {
        assert(GetZonePointerType(assetList.assets) == ZonePointerType::FOLLOWING);

        assetList.assets = m_stream.Alloc<XAsset>(8);
        varXAsset = assetList.assets;
        LoadXAssetArray(true, assetList.assetCount);
    }

    m_stream.PopBlock();
}
