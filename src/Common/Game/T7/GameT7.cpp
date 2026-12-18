#include "GameT7.h"

#include "T7.h"

using namespace T7;

namespace
{
    constexpr const char* ASSET_TYPE_NAMES[]{
        "physpreset",
        "physconstraints",
        "destructibledef",
        "xanim",
        "xmodel",
        "xmodelmesh",
        "material",
        "computeshaderset",
        "techniqueset",
        "image",
        "soundbank",
        "soundpatch",
        "clipmap_unused",
        "comworld",
        "gameworld",
        "mapents",
        "gfxworld",
        "lightdef",
        "lensflaredef",
        "uimap",
        "font",
        "fonticon",
        "localize",
        "weapon",
        "weapondef",
        "weaponvariant",
        "weaponfull",
        "cgmedia",
        "playersounds",
        "playerfx",
        "sharedweaponsounds",
        "attachment",
        "attachmentunique",
        "camo",
        "customizationtable",
        "customizationtablefeimages",
        "customizationtablecolor",
        "snddriverglobals",
        "fx",
        "tagfx",
        "newlensflaredef",
        "fximpacttable",
        "impactsound",
        "playercharacter",
        "aitype",
        "character",
        "xmodelalias",
        "rawfile",
        "stringtable",
        "structuredtable",
        "leaderboard",
        "ddl",
        "glasses",
        "texturelist",
        "script",
        "keyvaluepairs",
        "vehicle",
        "addonmapents",
        "tracer",
        "slug",
        "surfacefxtable",
        "surfacesounddef",
        "footsteptable",
        "entityfximpacts",
        "entitysoundimpacts",
        "zbarrier",
        "vehiclefxdef",
        "vehiclesounddef",
        "typeinfo",
        "scriptbundle",
        "scriptbundlelist",
        "rumble",
        "bulletpenetration",
        "locdmgtable",
        "aimtable",
        "animselectortableset",
        "animmappingtable",
        "animstatemachine",
        "behaviortree",
        "behaviorstatemachine",
        "ttf",
        "sanim",
        "lightdescription",
        "shellshock",
        "xcam",
        "bgcache",
        "texturecombo",
        "flametable",
        "bitfield",
        "attachmentcosmeticvariant",
        "maptable",
        "maptableloadingimages",
        "medal",
        "medaltable",
        "objective",
        "objectivelist",
        "umbratome",
        "navmesh",
        "navvolume",
        "binaryhtml",
        "laser",
        "beam",
        "streamerhint",
    };
    static_assert(std::extent_v<decltype(ASSET_TYPE_NAMES)> == ASSET_TYPE_COUNT);
} // namespace

namespace T7
{
    Game::Game()
        : AbstractGame(ASSET_TYPE_NAMES, std::extent_v<decltype(ASSET_TYPE_NAMES)>, nullptr, 0)
    {
        AddAssetTypeNameAlias<AssetTechniqueSet>("techset");
    }

    GameId Game::GetId() const
    {
        return GameId::T7;
    }

    const std::string& Game::GetFullName() const
    {
        static std::string fullName = "Call Of Duty: Black Ops III";
        return fullName;
    }

    const std::string& Game::GetShortName() const
    {
        static std::string shortName = "T7";
        return shortName;
    }

    const std::vector<GameLanguagePrefix>& Game::GetLanguagePrefixes() const
    {
        static std::vector<GameLanguagePrefix> prefixes{
            {GameLanguage::LANGUAGE_ENGLISH,         "en_"},
            {GameLanguage::LANGUAGE_FRENCH,          "fr_"},
            {GameLanguage::LANGUAGE_GERMAN,          "ge_"},
            {GameLanguage::LANGUAGE_ITALIAN,         "it_"},
            {GameLanguage::LANGUAGE_SPANISH,         "es_"},
            {GameLanguage::LANGUAGE_RUSSIAN,         "ru_"},
            {GameLanguage::LANGUAGE_POLISH,          "po_"},
            {GameLanguage::LANGUAGE_JAPANESE,        "ja_"},
            {GameLanguage::LANGUAGE_PORTUGUESE,      "bp_"},
            {GameLanguage::LANGUAGE_MEXICAN_SPANISH, "ea_"},
            {GameLanguage::LANGUAGE_CHINESE,         "sc_"},
            {GameLanguage::LANGUAGE_TAIWANESE,       "tc_"},
        };

        return prefixes;
    }
} // namespace T7
