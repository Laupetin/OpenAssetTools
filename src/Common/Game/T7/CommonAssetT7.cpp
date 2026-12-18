#include "CommonAssetT7.h"

#include "T7.h"

#include <cassert>
#include <type_traits>

namespace T7
{
    CommonAssetTypeMapper::CommonAssetTypeMapper() = default;

    CommonAssetType CommonAssetTypeMapper::GameToCommonAssetType(const asset_type_t gameAssetType) const
    {
        static CommonAssetType lookupTable[]{
            CommonAssetType::PHYS_PRESET,                   // ASSET_TYPE_PHYSPRESET
            CommonAssetType::PHYS_CONSTRAINTS,              // ASSET_TYPE_PHYSCONSTRAINTS
            CommonAssetType::DESTRUCTIBLE_DEF,              // ASSET_TYPE_DESTRUCTIBLEDEF
            CommonAssetType::XANIM,                         // ASSET_TYPE_XANIMPARTS
            CommonAssetType::XMODEL,                        // ASSET_TYPE_XMODEL
            CommonAssetType::XMODEL_MESH,                   // ASSET_TYPE_XMODELMESH
            CommonAssetType::MATERIAL,                      // ASSET_TYPE_MATERIAL
            CommonAssetType::COMPUTE_SHADER_SET,            // ASSET_TYPE_COMPUTE_SHADER_SET
            CommonAssetType::TECHNIQUE_SET,                 // ASSET_TYPE_TECHNIQUE_SET
            CommonAssetType::IMAGE,                         // ASSET_TYPE_IMAGE
            CommonAssetType::SOUND,                         // ASSET_TYPE_SOUND
            CommonAssetType::SOUND_PATCH,                   // ASSET_TYPE_SOUND_PATCH
            CommonAssetType::CLIP_MAP,                      // ASSET_TYPE_CLIPMAP
            CommonAssetType::COM_WORLD,                     // ASSET_TYPE_COMWORLD
            CommonAssetType::GAME_WORLD,                    // ASSET_TYPE_GAMEWORLD
            CommonAssetType::MAP_ENTS,                      // ASSET_TYPE_MAP_ENTS
            CommonAssetType::GFX_WORLD,                     // ASSET_TYPE_GFXWORLD
            CommonAssetType::LIGHT_DEF,                     // ASSET_TYPE_LIGHT_DEF
            CommonAssetType::LENSFLARE_DEF,                 // ASSET_TYPE_LENSFLARE_DEF
            CommonAssetType::UI_MAP,                        // ASSET_TYPE_UI_MAP
            CommonAssetType::FONT,                          // ASSET_TYPE_FONT
            CommonAssetType::FONT_ICON,                     // ASSET_TYPE_FONTICON
            CommonAssetType::LOCALIZE_ENTRY,                // ASSET_TYPE_LOCALIZE_ENTRY
            CommonAssetType::WEAPON,                        // ASSET_TYPE_WEAPON
            CommonAssetType::WEAPON_DEF,                    // ASSET_TYPE_WEAPONDEF
            CommonAssetType::WEAPON_VARIANT,                // ASSET_TYPE_WEAPON_VARIANT
            CommonAssetType::WEAPON_FULL,                   // ASSET_TYPE_WEAPON_FULL
            CommonAssetType::CG_MEDIA,                      // ASSET_TYPE_CGMEDIA
            CommonAssetType::PLAYER_SOUNDS,                 // ASSET_TYPE_PLAYERSOUNDS
            CommonAssetType::PLAYER_FX,                     // ASSET_TYPE_PLAYERFX
            CommonAssetType::SHARED_WEAPON_SOUNDS,          // ASSET_TYPE_SHAREDWEAPONSOUNDS
            CommonAssetType::ATTACHMENT,                    // ASSET_TYPE_ATTACHMENT
            CommonAssetType::ATTACHMENT_UNIQUE,             // ASSET_TYPE_ATTACHMENT_UNIQUE
            CommonAssetType::WEAPON_CAMO,                   // ASSET_TYPE_WEAPON_CAMO
            CommonAssetType::CUSTOMIZATION_TABLE,           // ASSET_TYPE_CUSTOMIZATION_TABLE
            CommonAssetType::CUSTOMIZATION_TABLE_FE_IMAGES, // ASSET_TYPE_CUSTOMIZATION_TABLE_FE_IMAGES
            CommonAssetType::CUSTOMIZATION_TABLE_COLOR,     // ASSET_TYPE_CUSTOMIZATION_TABLE_COLOR
            CommonAssetType::SOUND_DRIVER_GLOBALS,          // ASSET_TYPE_SNDDRIVER_GLOBALS
            CommonAssetType::FX,                            // ASSET_TYPE_FX
            CommonAssetType::TAG_FX,                        // ASSET_TYPE_TAGFX
            CommonAssetType::NEW_LENSFLARE_DEF,             // ASSET_TYPE_NEW_LENSFLARE_DEF
            CommonAssetType::IMPACT_FX,                     // ASSET_TYPE_IMPACT_FX
            CommonAssetType::IMPACT_SOUND,                  // ASSET_TYPE_IMPACT_SOUND
            CommonAssetType::PLAYER_CHARACTER,              // ASSET_TYPE_PLAYER_CHARACTER
            CommonAssetType::AI_TYPE,                       // ASSET_TYPE_AITYPE
            CommonAssetType::CHARACTER,                     // ASSET_TYPE_CHARACTER
            CommonAssetType::XMODEL_ALIAS,                  // ASSET_TYPE_XMODELALIAS
            CommonAssetType::RAW_FILE,                      // ASSET_TYPE_RAWFILE
            CommonAssetType::STRING_TABLE,                  // ASSET_TYPE_STRINGTABLE
            CommonAssetType::STRUCTURED_TABLE,              // ASSET_TYPE_STRUCTURED_TABLE
            CommonAssetType::LEADERBOARD,                   // ASSET_TYPE_LEADERBOARD
            CommonAssetType::DDL,                           // ASSET_TYPE_DDL
            CommonAssetType::GLASSES,                       // ASSET_TYPE_GLASSES
            CommonAssetType::TEXTURE_LIST,                  // ASSET_TYPE_TEXTURELIST
            CommonAssetType::SCRIPT,                        // ASSET_TYPE_SCRIPTPARSETREE
            CommonAssetType::KEY_VALUE_PAIRS,               // ASSET_TYPE_KEYVALUEPAIRS
            CommonAssetType::VEHICLE,                       // ASSET_TYPE_VEHICLEDEF
            CommonAssetType::ADDON_MAP_ENTS,                // ASSET_TYPE_ADDON_MAP_ENTS
            CommonAssetType::TRACER,                        // ASSET_TYPE_TRACER
            CommonAssetType::SLUG,                          // ASSET_TYPE_SLUG
            CommonAssetType::SURFACE_FX,                    // ASSET_TYPE_SURFACEFX_TABLE
            CommonAssetType::SURFACE_SOUND_DEF,             // ASSET_TYPE_SURFACESOUNDDEF
            CommonAssetType::FOOTSTEP_TABLE,                // ASSET_TYPE_FOOTSTEP_TABLE
            CommonAssetType::ENTITY_FX_IMPACTS,             // ASSET_TYPE_ENTITYFXIMPACTS
            CommonAssetType::ENTITY_SOUND_IMPACTS,          // ASSET_TYPE_ENTITYSOUNDIMPACTS
            CommonAssetType::ZBARRIER,                      // ASSET_TYPE_ZBARRIER
            CommonAssetType::VEHICLE_FX_DEF,                // ASSET_TYPE_VEHICLEFXDEF
            CommonAssetType::VEHICLE_SOUND_DEF,             // ASSET_TYPE_VEHICLESOUNDDEF
            CommonAssetType::TYPE_INFO,                     // ASSET_TYPE_TYPEINFO
            CommonAssetType::SCRIPT_BUNDLE,                 // ASSET_TYPE_SCRIPTBUNDLE
            CommonAssetType::SCRIPT_BUNDLE_LIST,            // ASSET_TYPE_SCRIPTBUNDLELIST
            CommonAssetType::RUMBLE,                        // ASSET_TYPE_RUMBLE
            CommonAssetType::BULLET_PENETRATION,            // ASSET_TYPE_BULLETPENETRATION
            CommonAssetType::LOC_DMG_TABLE,                 // ASSET_TYPE_LOCDMGTABLE
            CommonAssetType::AIM_TABLE,                     // ASSET_TYPE_AIMTABLE
            CommonAssetType::ANIM_SELECTOR_TABLE_SET,       // ASSET_TYPE_ANIMSELECTORTABLESET
            CommonAssetType::ANIM_MAPPING_TABLE,            // ASSET_TYPE_ANIMMAPPINGTABLE
            CommonAssetType::ANIM_STATE_MACHINE,            // ASSET_TYPE_ANIMSTATEMACHINE
            CommonAssetType::BEHAVIOR_TREE,                 // ASSET_TYPE_BEHAVIORTREE
            CommonAssetType::BEHAVIOR_STATE_MACHINE,        // ASSET_TYPE_BEHAVIORSTATEMACHINE
            CommonAssetType::TTF,                           // ASSET_TYPE_TTF
            CommonAssetType::SANIM,                         // ASSET_TYPE_SANIM
            CommonAssetType::LIGHT_DESCRIPTION,             // ASSET_TYPE_LIGHT_DESCRIPTION
            CommonAssetType::SHELLSHOCK,                    // ASSET_TYPE_SHELLSHOCK
            CommonAssetType::XCAM,                          // ASSET_TYPE_XCAM
            CommonAssetType::BG_CACHE,                      // ASSET_TYPE_BG_CACHE
            CommonAssetType::TEXTURE_COMBO,                 // ASSET_TYPE_TEXTURE_COMBO
            CommonAssetType::FLAME_TABLE,                   // ASSET_TYPE_FLAMETABLE
            CommonAssetType::BIT_FIELD,                     // ASSET_TYPE_BITFIELD
            CommonAssetType::ATTACHMENT_COSMETIC_VARIANT,   // ASSET_TYPE_ATTACHMENT_COSMETIC_VARIANT
            CommonAssetType::MAP_TABLE,                     // ASSET_TYPE_MAPTABLE
            CommonAssetType::MAP_TABLE_LOADING_IMAGES,      // ASSET_TYPE_MAPTABLE_LOADING_IMAGES
            CommonAssetType::MEDAL,                         // ASSET_TYPE_MEDAL
            CommonAssetType::MEDAL_TABLE,                   // ASSET_TYPE_MEDALTABLE
            CommonAssetType::OBJECTIVE,                     // ASSET_TYPE_OBJECTIVE
            CommonAssetType::OBJECTIVE_LIST,                // ASSET_TYPE_OBJECTIVE_LIST
            CommonAssetType::UMBRA_TOME,                    // ASSET_TYPE_UMBRA_TOME
            CommonAssetType::NAV_MESH,                      // ASSET_TYPE_NAVMESH
            CommonAssetType::NAV_VOLUME,                    // ASSET_TYPE_NAVVOLUME
            CommonAssetType::BINARY_HTML,                   // ASSET_TYPE_BINARYHTML
            CommonAssetType::LASER,                         // ASSET_TYPE_LASER
            CommonAssetType::BEAM,                          // ASSET_TYPE_BEAM
            CommonAssetType::STREAMER_HINT,                 // ASSET_TYPE_STREAMER_HINT
        };
        static_assert(std::extent_v<decltype(lookupTable)> == static_cast<unsigned>(ASSET_TYPE_COUNT));

        assert(gameAssetType < ASSET_TYPE_COUNT);
        return lookupTable[gameAssetType];
    }

    std::optional<asset_type_t> CommonAssetTypeMapper::CommonToGameAssetType(const CommonAssetType commonAssetType) const
    {
#define MAP_COMMON(common, game)                                                                                                                               \
    case common:                                                                                                                                               \
        return game;

        switch (commonAssetType)
        {
            MAP_COMMON(CommonAssetType::PHYS_PRESET, ASSET_TYPE_PHYSPRESET)
            MAP_COMMON(CommonAssetType::PHYS_CONSTRAINTS, ASSET_TYPE_PHYSCONSTRAINTS)
            MAP_COMMON(CommonAssetType::DESTRUCTIBLE_DEF, ASSET_TYPE_DESTRUCTIBLEDEF)
            MAP_COMMON(CommonAssetType::XANIM, ASSET_TYPE_XANIMPARTS)
            MAP_COMMON(CommonAssetType::XMODEL, ASSET_TYPE_XMODEL)
            MAP_COMMON(CommonAssetType::XMODEL_MESH, ASSET_TYPE_XMODELMESH)
            MAP_COMMON(CommonAssetType::MATERIAL, ASSET_TYPE_MATERIAL)
            MAP_COMMON(CommonAssetType::COMPUTE_SHADER_SET, ASSET_TYPE_COMPUTE_SHADER_SET)
            MAP_COMMON(CommonAssetType::TECHNIQUE_SET, ASSET_TYPE_TECHNIQUE_SET)
            MAP_COMMON(CommonAssetType::IMAGE, ASSET_TYPE_IMAGE)
            MAP_COMMON(CommonAssetType::SOUND, ASSET_TYPE_SOUND)
            MAP_COMMON(CommonAssetType::SOUND_PATCH, ASSET_TYPE_SOUND_PATCH)
            MAP_COMMON(CommonAssetType::CLIP_MAP, ASSET_TYPE_CLIPMAP)
            MAP_COMMON(CommonAssetType::COM_WORLD, ASSET_TYPE_COMWORLD)
            MAP_COMMON(CommonAssetType::GAME_WORLD, ASSET_TYPE_GAMEWORLD)
            MAP_COMMON(CommonAssetType::MAP_ENTS, ASSET_TYPE_MAP_ENTS)
            MAP_COMMON(CommonAssetType::GFX_WORLD, ASSET_TYPE_GFXWORLD)
            MAP_COMMON(CommonAssetType::LIGHT_DEF, ASSET_TYPE_LIGHT_DEF)
            MAP_COMMON(CommonAssetType::LENSFLARE_DEF, ASSET_TYPE_LENSFLARE_DEF)
            MAP_COMMON(CommonAssetType::UI_MAP, ASSET_TYPE_UI_MAP)
            MAP_COMMON(CommonAssetType::FONT, ASSET_TYPE_FONT)
            MAP_COMMON(CommonAssetType::FONT_ICON, ASSET_TYPE_FONTICON)
            MAP_COMMON(CommonAssetType::LOCALIZE_ENTRY, ASSET_TYPE_LOCALIZE_ENTRY)
            MAP_COMMON(CommonAssetType::WEAPON, ASSET_TYPE_WEAPON)
            MAP_COMMON(CommonAssetType::WEAPON_DEF, ASSET_TYPE_WEAPONDEF)
            MAP_COMMON(CommonAssetType::WEAPON_VARIANT, ASSET_TYPE_WEAPON_VARIANT)
            MAP_COMMON(CommonAssetType::WEAPON_FULL, ASSET_TYPE_WEAPON_FULL)
            MAP_COMMON(CommonAssetType::CG_MEDIA, ASSET_TYPE_CGMEDIA)
            MAP_COMMON(CommonAssetType::PLAYER_SOUNDS, ASSET_TYPE_PLAYERSOUNDS)
            MAP_COMMON(CommonAssetType::PLAYER_FX, ASSET_TYPE_PLAYERFX)
            MAP_COMMON(CommonAssetType::SHARED_WEAPON_SOUNDS, ASSET_TYPE_SHAREDWEAPONSOUNDS)
            MAP_COMMON(CommonAssetType::ATTACHMENT, ASSET_TYPE_ATTACHMENT)
            MAP_COMMON(CommonAssetType::ATTACHMENT_UNIQUE, ASSET_TYPE_ATTACHMENT_UNIQUE)
            MAP_COMMON(CommonAssetType::WEAPON_CAMO, ASSET_TYPE_WEAPON_CAMO)
            MAP_COMMON(CommonAssetType::CUSTOMIZATION_TABLE, ASSET_TYPE_CUSTOMIZATION_TABLE)
            MAP_COMMON(CommonAssetType::CUSTOMIZATION_TABLE_FE_IMAGES, ASSET_TYPE_CUSTOMIZATION_TABLE_FE_IMAGES)
            MAP_COMMON(CommonAssetType::CUSTOMIZATION_TABLE_COLOR, ASSET_TYPE_CUSTOMIZATION_TABLE_COLOR)
            MAP_COMMON(CommonAssetType::SOUND_DRIVER_GLOBALS, ASSET_TYPE_SNDDRIVER_GLOBALS)
            MAP_COMMON(CommonAssetType::FX, ASSET_TYPE_FX)
            MAP_COMMON(CommonAssetType::TAG_FX, ASSET_TYPE_TAGFX)
            MAP_COMMON(CommonAssetType::NEW_LENSFLARE_DEF, ASSET_TYPE_NEW_LENSFLARE_DEF)
            MAP_COMMON(CommonAssetType::IMPACT_FX, ASSET_TYPE_IMPACT_FX)
            MAP_COMMON(CommonAssetType::IMPACT_SOUND, ASSET_TYPE_IMPACT_SOUND)
            MAP_COMMON(CommonAssetType::PLAYER_CHARACTER, ASSET_TYPE_PLAYER_CHARACTER)
            MAP_COMMON(CommonAssetType::AI_TYPE, ASSET_TYPE_AITYPE)
            MAP_COMMON(CommonAssetType::CHARACTER, ASSET_TYPE_CHARACTER)
            MAP_COMMON(CommonAssetType::XMODEL_ALIAS, ASSET_TYPE_XMODELALIAS)
            MAP_COMMON(CommonAssetType::RAW_FILE, ASSET_TYPE_RAWFILE)
            MAP_COMMON(CommonAssetType::STRING_TABLE, ASSET_TYPE_STRINGTABLE)
            MAP_COMMON(CommonAssetType::STRUCTURED_TABLE, ASSET_TYPE_STRUCTURED_TABLE)
            MAP_COMMON(CommonAssetType::LEADERBOARD, ASSET_TYPE_LEADERBOARD)
            MAP_COMMON(CommonAssetType::DDL, ASSET_TYPE_DDL)
            MAP_COMMON(CommonAssetType::GLASSES, ASSET_TYPE_GLASSES)
            MAP_COMMON(CommonAssetType::TEXTURE_LIST, ASSET_TYPE_TEXTURELIST)
            MAP_COMMON(CommonAssetType::SCRIPT, ASSET_TYPE_SCRIPTPARSETREE)
            MAP_COMMON(CommonAssetType::KEY_VALUE_PAIRS, ASSET_TYPE_KEYVALUEPAIRS)
            MAP_COMMON(CommonAssetType::VEHICLE, ASSET_TYPE_VEHICLEDEF)
            MAP_COMMON(CommonAssetType::ADDON_MAP_ENTS, ASSET_TYPE_ADDON_MAP_ENTS)
            MAP_COMMON(CommonAssetType::TRACER, ASSET_TYPE_TRACER)
            MAP_COMMON(CommonAssetType::SLUG, ASSET_TYPE_SLUG)
            MAP_COMMON(CommonAssetType::SURFACE_FX, ASSET_TYPE_SURFACEFX_TABLE)
            MAP_COMMON(CommonAssetType::SURFACE_SOUND_DEF, ASSET_TYPE_SURFACESOUNDDEF)
            MAP_COMMON(CommonAssetType::FOOTSTEP_TABLE, ASSET_TYPE_FOOTSTEP_TABLE)
            MAP_COMMON(CommonAssetType::ENTITY_FX_IMPACTS, ASSET_TYPE_ENTITYFXIMPACTS)
            MAP_COMMON(CommonAssetType::ENTITY_SOUND_IMPACTS, ASSET_TYPE_ENTITYSOUNDIMPACTS)
            MAP_COMMON(CommonAssetType::ZBARRIER, ASSET_TYPE_ZBARRIER)
            MAP_COMMON(CommonAssetType::VEHICLE_FX_DEF, ASSET_TYPE_VEHICLEFXDEF)
            MAP_COMMON(CommonAssetType::VEHICLE_SOUND_DEF, ASSET_TYPE_VEHICLESOUNDDEF)
            MAP_COMMON(CommonAssetType::TYPE_INFO, ASSET_TYPE_TYPEINFO)
            MAP_COMMON(CommonAssetType::SCRIPT_BUNDLE, ASSET_TYPE_SCRIPTBUNDLE)
            MAP_COMMON(CommonAssetType::SCRIPT_BUNDLE_LIST, ASSET_TYPE_SCRIPTBUNDLELIST)
            MAP_COMMON(CommonAssetType::RUMBLE, ASSET_TYPE_RUMBLE)
            MAP_COMMON(CommonAssetType::BULLET_PENETRATION, ASSET_TYPE_BULLETPENETRATION)
            MAP_COMMON(CommonAssetType::LOC_DMG_TABLE, ASSET_TYPE_LOCDMGTABLE)
            MAP_COMMON(CommonAssetType::AIM_TABLE, ASSET_TYPE_AIMTABLE)
            MAP_COMMON(CommonAssetType::ANIM_SELECTOR_TABLE_SET, ASSET_TYPE_ANIMSELECTORTABLESET)
            MAP_COMMON(CommonAssetType::ANIM_MAPPING_TABLE, ASSET_TYPE_ANIMMAPPINGTABLE)
            MAP_COMMON(CommonAssetType::ANIM_STATE_MACHINE, ASSET_TYPE_ANIMSTATEMACHINE)
            MAP_COMMON(CommonAssetType::BEHAVIOR_TREE, ASSET_TYPE_BEHAVIORTREE)
            MAP_COMMON(CommonAssetType::BEHAVIOR_STATE_MACHINE, ASSET_TYPE_BEHAVIORSTATEMACHINE)
            MAP_COMMON(CommonAssetType::TTF, ASSET_TYPE_TTF)
            MAP_COMMON(CommonAssetType::SANIM, ASSET_TYPE_SANIM)
            MAP_COMMON(CommonAssetType::LIGHT_DESCRIPTION, ASSET_TYPE_LIGHT_DESCRIPTION)
            MAP_COMMON(CommonAssetType::SHELLSHOCK, ASSET_TYPE_SHELLSHOCK)
            MAP_COMMON(CommonAssetType::XCAM, ASSET_TYPE_XCAM)
            MAP_COMMON(CommonAssetType::BG_CACHE, ASSET_TYPE_BG_CACHE)
            MAP_COMMON(CommonAssetType::TEXTURE_COMBO, ASSET_TYPE_TEXTURE_COMBO)
            MAP_COMMON(CommonAssetType::FLAME_TABLE, ASSET_TYPE_FLAMETABLE)
            MAP_COMMON(CommonAssetType::BIT_FIELD, ASSET_TYPE_BITFIELD)
            MAP_COMMON(CommonAssetType::ATTACHMENT_COSMETIC_VARIANT, ASSET_TYPE_ATTACHMENT_COSMETIC_VARIANT)
            MAP_COMMON(CommonAssetType::MAP_TABLE, ASSET_TYPE_MAPTABLE)
            MAP_COMMON(CommonAssetType::MAP_TABLE_LOADING_IMAGES, ASSET_TYPE_MAPTABLE_LOADING_IMAGES)
            MAP_COMMON(CommonAssetType::MEDAL, ASSET_TYPE_MEDAL)
            MAP_COMMON(CommonAssetType::MEDAL_TABLE, ASSET_TYPE_MEDALTABLE)
            MAP_COMMON(CommonAssetType::OBJECTIVE, ASSET_TYPE_OBJECTIVE)
            MAP_COMMON(CommonAssetType::OBJECTIVE_LIST, ASSET_TYPE_OBJECTIVE_LIST)
            MAP_COMMON(CommonAssetType::UMBRA_TOME, ASSET_TYPE_UMBRA_TOME)
            MAP_COMMON(CommonAssetType::NAV_MESH, ASSET_TYPE_NAVMESH)
            MAP_COMMON(CommonAssetType::NAV_VOLUME, ASSET_TYPE_NAVVOLUME)
            MAP_COMMON(CommonAssetType::BINARY_HTML, ASSET_TYPE_BINARYHTML)
            MAP_COMMON(CommonAssetType::LASER, ASSET_TYPE_LASER)
            MAP_COMMON(CommonAssetType::BEAM, ASSET_TYPE_BEAM)
            MAP_COMMON(CommonAssetType::STREAMER_HINT, ASSET_TYPE_STREAMER_HINT)

        default:
            return std::nullopt;
        }

#undef MAP_COMMON
    }
} // namespace T7
