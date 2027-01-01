#pragma once

#ifndef __T7_ASSETS_H
#define __T7_ASSETS_H

#include "../../Utils/TypeAlignment.h"

#ifndef __zonecodegenerator
namespace T7
{
#endif

    enum XAssetType
    {
        ASSET_TYPE_PHYSPRESET = 0x0,
        ASSET_TYPE_PHYSCONSTRAINTS = 0x1,
        ASSET_TYPE_DESTRUCTIBLEDEF = 0x2,
        ASSET_TYPE_XANIMPARTS = 0x3,
        ASSET_TYPE_XMODEL = 0x4,
        ASSET_TYPE_XMODELMESH = 0x5,
        ASSET_TYPE_MATERIAL = 0x6,
        ASSET_TYPE_COMPUTE_SHADER_SET = 0x7,
        ASSET_TYPE_TECHNIQUE_SET = 0x8,
        ASSET_TYPE_IMAGE = 0x9,
        ASSET_TYPE_SOUND = 0xA,
        ASSET_TYPE_SOUND_PATCH = 0xB,
        ASSET_TYPE_CLIPMAP = 0xC,
        ASSET_TYPE_COMWORLD = 0xD,
        ASSET_TYPE_GAMEWORLD = 0xE,
        ASSET_TYPE_MAP_ENTS = 0xF,
        ASSET_TYPE_GFXWORLD = 0x10,
        ASSET_TYPE_LIGHT_DEF = 0x11,
        ASSET_TYPE_LENSFLARE_DEF = 0x12,
        ASSET_TYPE_UI_MAP = 0x13,
        ASSET_TYPE_FONT = 0x14,
        ASSET_TYPE_FONTICON = 0x15,
        ASSET_TYPE_LOCALIZE_ENTRY = 0x16,
        ASSET_TYPE_WEAPON = 0x17,
        ASSET_TYPE_WEAPONDEF = 0x18,
        ASSET_TYPE_WEAPON_VARIANT = 0x19,
        ASSET_TYPE_WEAPON_FULL = 0x1A,
        ASSET_TYPE_CGMEDIA = 0x1B,
        ASSET_TYPE_PLAYERSOUNDS = 0x1C,
        ASSET_TYPE_PLAYERFX = 0x1D,
        ASSET_TYPE_SHAREDWEAPONSOUNDS = 0x1E,
        ASSET_TYPE_ATTACHMENT = 0x1F,
        ASSET_TYPE_ATTACHMENT_UNIQUE = 0x20,
        ASSET_TYPE_WEAPON_CAMO = 0x21,
        ASSET_TYPE_CUSTOMIZATION_TABLE = 0x22,
        ASSET_TYPE_CUSTOMIZATION_TABLE_FE_IMAGES = 0x23,
        ASSET_TYPE_CUSTOMIZATION_TABLE_COLOR = 0x24,
        ASSET_TYPE_SNDDRIVER_GLOBALS = 0x25,
        ASSET_TYPE_FX = 0x26,
        ASSET_TYPE_TAGFX = 0x27,
        ASSET_TYPE_NEW_LENSFLARE_DEF = 0x28,
        ASSET_TYPE_IMPACT_FX = 0x29,
        ASSET_TYPE_IMPACT_SOUND = 0x2A,
        ASSET_TYPE_PLAYER_CHARACTER = 0x2B,
        ASSET_TYPE_AITYPE = 0x2C,
        ASSET_TYPE_CHARACTER = 0x2D,
        ASSET_TYPE_XMODELALIAS = 0x2E,
        ASSET_TYPE_RAWFILE = 0x2F,
        ASSET_TYPE_STRINGTABLE = 0x30,
        ASSET_TYPE_STRUCTURED_TABLE = 0x31,
        ASSET_TYPE_LEADERBOARD = 0x32,
        ASSET_TYPE_DDL = 0x33,
        ASSET_TYPE_GLASSES = 0x34,
        ASSET_TYPE_TEXTURELIST = 0x35,
        ASSET_TYPE_SCRIPTPARSETREE = 0x36,
        ASSET_TYPE_KEYVALUEPAIRS = 0x37,
        ASSET_TYPE_VEHICLEDEF = 0x38,
        ASSET_TYPE_ADDON_MAP_ENTS = 0x39,
        ASSET_TYPE_TRACER = 0x3A,
        ASSET_TYPE_SLUG = 0x3B,
        ASSET_TYPE_SURFACEFX_TABLE = 0x3C,
        ASSET_TYPE_SURFACESOUNDDEF = 0x3D,
        ASSET_TYPE_FOOTSTEP_TABLE = 0x3E,
        ASSET_TYPE_ENTITYFXIMPACTS = 0x3F,
        ASSET_TYPE_ENTITYSOUNDIMPACTS = 0x40,
        ASSET_TYPE_ZBARRIER = 0x41,
        ASSET_TYPE_VEHICLEFXDEF = 0x42,
        ASSET_TYPE_VEHICLESOUNDDEF = 0x43,
        ASSET_TYPE_TYPEINFO = 0x44,
        ASSET_TYPE_SCRIPTBUNDLE = 0x45,
        ASSET_TYPE_SCRIPTBUNDLELIST = 0x46,
        ASSET_TYPE_RUMBLE = 0x47,
        ASSET_TYPE_BULLETPENETRATION = 0x48,
        ASSET_TYPE_LOCDMGTABLE = 0x49,
        ASSET_TYPE_AIMTABLE = 0x4A,
        ASSET_TYPE_ANIMSELECTORTABLESET = 0x4B,
        ASSET_TYPE_ANIMMAPPINGTABLE = 0x4C,
        ASSET_TYPE_ANIMSTATEMACHINE = 0x4D,
        ASSET_TYPE_BEHAVIORTREE = 0x4E,
        ASSET_TYPE_BEHAVIORSTATEMACHINE = 0x4F,
        ASSET_TYPE_TTF = 0x50,
        ASSET_TYPE_SANIM = 0x51,
        ASSET_TYPE_LIGHT_DESCRIPTION = 0x52,
        ASSET_TYPE_SHELLSHOCK = 0x53,
        ASSET_TYPE_XCAM = 0x54,
        ASSET_TYPE_BG_CACHE = 0x55,
        ASSET_TYPE_TEXTURE_COMBO = 0x56,
        ASSET_TYPE_FLAMETABLE = 0x57,
        ASSET_TYPE_BITFIELD = 0x58,
        ASSET_TYPE_ATTACHMENT_COSMETIC_VARIANT = 0x59,
        ASSET_TYPE_MAPTABLE = 0x5A,
        ASSET_TYPE_MAPTABLE_LOADING_IMAGES = 0x5B,
        ASSET_TYPE_MEDAL = 0x5C,
        ASSET_TYPE_MEDALTABLE = 0x5D,
        ASSET_TYPE_OBJECTIVE = 0x5E,
        ASSET_TYPE_OBJECTIVE_LIST = 0x5F,
        ASSET_TYPE_UMBRA_TOME = 0x60,
        ASSET_TYPE_NAVMESH = 0x61,
        ASSET_TYPE_NAVVOLUME = 0x62,
        ASSET_TYPE_BINARYHTML = 0x63,
        ASSET_TYPE_LASER = 0x64,
        ASSET_TYPE_BEAM = 0x65,
        ASSET_TYPE_STREAMER_HINT = 0x66,
        ASSET_TYPE_COUNT = 0x67,
    };

    enum XFileBlock
    {
        XFILE_BLOCK_TEMP = 0x0,
        XFILE_BLOCK_RUNTIME_VIRTUAL = 0x1,
        XFILE_BLOCK_RUNTIME_PHYSICAL = 0x2,
        XFILE_BLOCK_DELAY_VIRTUAL = 0x3,
        XFILE_BLOCK_DELAY_PHYSICAL = 0x4,
        XFILE_BLOCK_VIRTUAL = 0x5,
        XFILE_BLOCK_PHYSICAL = 0x6,
        XFILE_BLOCK_STREAMER_RESERVE = 0x7,
        XFILE_BLOCK_STREAMER = 0x8,
        XFILE_BLOCK_MEMMAPPED = 0x9,
        MAX_XFILE_COUNT = 0xA,
    };

    typedef uint32_t contents_t;
    typedef unsigned char byte;
    typedef uint16_t ushort;
    typedef uint32_t uint;
    typedef float vec_t;
    typedef vec_t vec2_t[2];
    typedef vec_t vec3_t[3];
    typedef vec_t vec4_t[4];
    typedef int qboolean;
    typedef ushort StaticModelIndex;
    typedef __int64 intptr_t_0;
    typedef float float3[3];
    typedef float float4[4];
    typedef float float2[2];
    typedef int32_t StreamWrappedHandle;
    typedef byte visdata_t;
    typedef byte visdata_t;
    typedef uint uint3[3];
    typedef byte byte16;
    typedef uint32_t ScrString_t;
    typedef ScrString_t ScriptString;
    typedef uint16_t r_index_t;

    struct Material;
    struct GfxImage;
    struct XModel;

    struct cplane_s
    {
        vec3_t normal;
        float dist;
        byte type;
        byte signbits;
        byte pad[2];
    };

    typedef cplane_s cplane_t;
    typedef GfxImage* GfxImagePtr;
    typedef XModel* XModelPtr;

    enum XModelLod : uint8_t
    {
        XMODEL_LOD_NONE = 0xFF,
        XMODEL_LOD_0 = 0x0,
        XMODEL_LOD_1 = 0x1,
        XMODEL_LOD_2 = 0x2,
        XMODEL_LOD_3 = 0x3,
        XMODEL_LOD_4 = 0x4,
        XMODEL_LOD_5 = 0x5,
        XMODEL_LOD_6 = 0x6,
        XMODEL_LOD_7 = 0x7,
        XMODEL_LOD_COUNT = 0x8,
        XMODEL_LOD_LOW = 0x0,
        XMODEL_LOD_HIGH = 0x7,
    };

    struct KeyValuePair
    {
        uint64_t unknown0;
        const char* value;
    };

    struct KeyValuePairs
    {
        const char* name;
        int numVariables;
        KeyValuePair* keyValuePairs;
    };

    struct LocalizeEntry
    {
        const char* value;
        const char* name;
    };

    struct RawFile
    {
        const char* name;
        int len;
        const char* buffer;
    };

    struct ScriptParseTree
    {
        const char* name;
        int len;
        uint8_t* buffer;
    };

    struct BGCacheInfo
    {
        uint8_t data[0x84];
    };

    struct BGCache
    {
        const char* name;
        BGCacheInfo* defs;
        int defCount;
    };

    struct SndAlias
    {
        const char* name;
        char unknown8[8];
        const char* unknown10;
        const char* unknown18;
        char unknown20[8];
        const char* unknown28;
        char unknown30[4];
        ScrString_t unknown34;
        char unknown38[8];
        const char* unknown40;
        char unknown48[8];
        const char* unknown50;
        char unknown58[8];
        const char* unknown60;
        char unknown68[0x70];
    };

    struct SndAliasList
    {
        const char* name;
        char unknown8[8];
        SndAlias* head;
        int count;
        char unknown1C[0xC];
    };

    struct SndBankUnknown40
    {
        char data[0xA0];
    };

    struct SndBankUnknown50
    {
        char unknown0[0x60];
        uint8_t* unknown60;
        uint8_t* unknown68;
        char unknown70[0x18];
    };

    struct SndBankUnknown60
    {
        char data[0x184];
    };

    struct SndBankUnknown70
    {
        char data[8];
    };

    struct SndBankUnknownEntry
    {
        char data[0x8C];
    };

    struct SndBankUnknownGroup
    {
        char unknown0[0x15C];
        int entryCount;
        SndBankUnknownEntry* entries;
        char unknown168[0x18];
    };

    struct SndBankUnknownSet
    {
        char unknown0[0x44];
        int groupCount;
        SndBankUnknownGroup* groups;
    };

    struct SndBank
    {
        const char* name;
        const char* unknown8;
        const char* unknown10;
        const char* unknown18;
        int aliasCount;
        SndAliasList* alias;
        unsigned int* aliasIndex;
        int unknown38Count;
        SndBankUnknown40* unknown40;
        int unknown48Count;
        SndBankUnknown50* unknown50;
        int unknown58Count;
        SndBankUnknown60* unknown60;
        int unknown68Count;
        SndBankUnknown70* unknown70;
        char unknown78[0x22028];
        int unknown220A0Count;
        SndBankUnknownSet* unknown220A8;
    };

    enum GfxCameraRegion : int8_t
    {
        CAMERA_REGION_GBUFFER_DEPTH_HACK = 0x0,
        CAMERA_REGION_GBUFFER_DEPTH_HACK_DECAL = 0x1,
        CAMERA_REGION_GBUFFER = 0x2,
        CAMERA_REGION_GBUFFER_DECAL = 0x3,
        CAMERA_REGION_LIT_OPAQUE = 0x4,
        CAMERA_REGION_LIT_TRANS = 0x5,
        CAMERA_REGION_LIT_TRANS_POST_RESOLVE = 0x6,
        CAMERA_REGION_LIT_POST_RESOLVE = 0x7,
        CAMERA_REGION_EMISSIVE_FX = 0x8,
        CAMERA_REGION_DEPTH_HACK_SSS = 0x9,
        CAMERA_REGION_FORWARD_SSS = 0xA,
        CAMERA_REGION_DEPTH_HACK = 0xB,
        CAMERA_REGION_DEPTH_HACK_TRANS = 0xC,
        CAMERA_REGION_DEPTH_HACK_POST_BLUR = 0xD,
        CAMERA_REGION_SONAR = 0xE,
        CAMERA_REGION_OIT = 0xF,
        CAMERA_REGION_COUNT = 0x10,
        CAMERA_REGION_NONE = 0x10,
    };

    struct GfxConstantBuffer
    {
        void* buffer1;
        void* buffer2;
        void* buffer3;
        void* buffer4;
        void* buffer5;
    };

    struct GfxStaticConstantBufferLoadDef
    {
        byte* initData;
        uint initDataSize;
    };

    struct MaterialStaticConstantBufferData
    {
        GfxConstantBuffer buffer;
        GfxStaticConstantBufferLoadDef loadDef;
    };

    struct MaterialStaticConstantBuffer
    {
        MaterialStaticConstantBufferData data;
        const char* name;
        uint deviceSlot;
    };

    struct MaterialTechniqueConstantBuffer
    {
        MaterialStaticConstantBuffer* dsStatic[2];
        MaterialStaticConstantBuffer* vsStatic[2];
        MaterialStaticConstantBuffer* psStatic[2];
    };

    struct MaterialConstantBufferInfo
    {
        MaterialTechniqueConstantBuffer constantBuffers[12];
    };

    struct MaterialConstantDef
    {
        uint nameHash;
        char name[12];
        vec4_t literal;
    };

    struct GfxDrawSurfFields
    {
        unsigned __int64 useSiegeTextures : 1;
        unsigned __int64 objectId : 18;
        unsigned __int64 lateDepthSort : 8;
        unsigned __int64 materialSortedIndex : 16;
        unsigned __int64 decalSurfSort : 6;
        unsigned __int64 earlyDepthSort : 15;
    };

    union GfxSortKey
    {
        GfxDrawSurfFields fields;
        uint64_t packed;
    };

    struct MaterialInfo
    {
        const char* name;
        uint32_t gameFlags;
        byte layerSortDecal;
        byte pad2;
        byte textureAtlasRowCount;
        byte textureAtlasColumnCount;
        GfxSortKey drawSurf;
        uint64_t surfaceTypeBits;
        uint32_t layeredSurfaceTypes;
        uint32_t surfaceFlags;
        contents_t contents;
    };

    typedef uint16_t GfxSamplerState;

    struct MaterialSamplerDef
    {
        uint nameHash;
        GfxSamplerState samplerState;
    };

    typedef void* GfxBlendStatePtr;

    typedef void* GfxDepthStencilStatePtr;

    typedef void* GfxRasterizerStatePtr;

    struct GfxStateMap
    {
        struct Blend
        {
            unsigned __int32 valid : 1;
            unsigned __int32 enabled : 1;
            unsigned __int32 rgbSrc : 4;
            unsigned __int32 rgbOp : 3;
            unsigned __int32 rgbDst : 4;
            unsigned __int32 alphaSrc : 4;
            unsigned __int32 alphaOp : 3;
            unsigned __int32 alphaDst : 4;
            unsigned __int32 writeMask : 4;
        };

        struct Depth
        {
            unsigned __int32 write : 1;
            unsigned __int32 test : 3;
        };

        struct Stencil
        {
            unsigned __int32 enable : 1;
            unsigned __int32 passOp : 3;
            unsigned __int32 failOp : 3;
            unsigned __int32 zFailOp : 3;
            unsigned __int32 func : 3;
            unsigned __int32 mask : 8;
        };

        struct Primitive
        {
            unsigned __int32 mrtBlending : 1;
            unsigned __int32 cullMode : 2;
            unsigned __int32 polygonOffset : 2;
            unsigned __int32 wireframe : 1;
            unsigned __int32 depthClipEnable : 1;
        };

        Blend blend[8];
        Depth depth;
        Stencil stencilFront;
        Stencil stencilBack;
        Primitive primitive;
        byte stencilRef;
        GfxBlendStatePtr blendState;
        GfxDepthStencilStatePtr depthStencilState;
        GfxDepthStencilStatePtr depthStencilState_reverseDepthTest;
        GfxDepthStencilStatePtr depthStencilState_replaceStencil;
        GfxRasterizerStatePtr rasterizerState;
        GfxRasterizerStatePtr rasterizerState_reverseCull;
        GfxRasterizerStatePtr rasterizerState_depthClipDisable;
    };

    enum GfxPrimitiveType : int32_t
    {
        kPrimitiveTypeNone = 0x0,
        kPrimitiveTypePointList = 0x1,
        kPrimitiveTypeLineList = 0x2,
        kPrimitiveTypeLineStrip = 0x3,
        kPrimitiveTypeTriList = 0x4,
        kPrimitiveTypeTriFan = 0x5,
        kPrimitiveTypeTriStrip = 0x6,
        kPrimitiveTypePatch = 0x9,
        kPrimitiveTypeLineListAdjacency = 0xA,
        kPrimitiveTypeLineStripAdjacency = 0xB,
        kPrimitiveTypeTriListAdjacency = 0xC,
        kPrimitiveTypeTriStripAdjacency = 0xD,
        kPrimitiveTypeRectList = 0x11,
        kPrimitiveTypeLineLoop = 0x12,
        kPrimitiveTypeQuadList = 0x13,
        kPrimitiveTypeQuadStrip = 0x14,
        kPrimitiveTypePolygon = 0x15,
    };

    struct GfxDomainShaderLoadDef
    {
        byte* program;
        uint programSize;
        uint microCodeCrc;
    };

    struct MaterialDomainShaderProgram
    {
        void* ps;
        GfxDomainShaderLoadDef loadDef;
    };

    struct MaterialDomainShader
    {
        const char* name;
        const char* extraDef;
        MaterialDomainShaderProgram prog;
    };

    enum MaterialDrawMethodType : uint8_t
    {
        MATERIAL_DRAW_METHOD_SHIP = 0x0,
        MATERIAL_DRAW_METHOD_DEBUG = 0x1,
        MATERIAL_DRAW_METHOD_COUNT = 0x2,
        MATERIAL_DRAW_METHOD_VENDOR_COUNT = 0x2,
        MATERIAL_DRAW_METHOD_VENDOR_VALID_COUNT = 0x2,
        MATERIAL_DRAW_METHOD_DEFAULT = 0x0,
        MATERIAL_DRAW_METHOD_INVALID = 0xFF,
    };

    struct GfxGeometryShaderLoadDef
    {
        byte* program;
        uint programSize;
        uint microCodeCrc;
    };

    struct MaterialGeometryShaderProgram
    {
        void* ps;
        GfxGeometryShaderLoadDef loadDef;
    };

    struct MaterialGeometryShader
    {
        const char* name;
        const char* extraDef;
        MaterialGeometryShaderProgram prog;
    };

    struct GfxHullShaderLoadDef
    {
        byte* program;
        uint programSize;
        uint microCodeCrc;
    };

    struct MaterialHullShaderProgram
    {
        void* ps;
        GfxHullShaderLoadDef loadDef;
    };

    struct MaterialHullShader
    {
        const char* name;
        const char* extraDef;
        MaterialHullShaderProgram prog;
    };

    struct GfxLocalShaderLoadDef
    {
        byte* program;
        uint programSize;
        uint microCodeCrc;
    };

    struct MaterialLocalShaderProgram
    {
        void* ps;
        GfxLocalShaderLoadDef loadDef;
    };

    struct MaterialLocalShader
    {
        const char* name;
        const char* extraDef;
        MaterialLocalShaderProgram prog;
    };

    struct GfxPixelShaderLoadDef
    {
        byte* program;
        uint programSize;
        uint microCodeCrc;
    };

    struct MaterialPixelShaderProgram
    {
        void* ps;
        GfxPixelShaderLoadDef loadDef;
    };

    struct MaterialPixelShader
    {
        const char* name;
        const char* extraDef;
        MaterialPixelShaderProgram prog;
    };

    struct MaterialArgumentCodeConst
    {
        unsigned __int16 index;
        byte firstRow;
        byte rowCount;
    };

    union MaterialArgumentDef
    {
        const float* literalConst;
        MaterialArgumentCodeConst codeConst;
        uint codeTexture;
        GfxSamplerState samplerState;
        uint nameHash;
    };

    struct MaterialShaderArgument
    {
        unsigned __int16 type;
        unsigned __int16 location;
        unsigned __int16 size;
        unsigned __int16 buffer;
        MaterialArgumentDef u;
    };

    enum MaterialShaderPipeline : int32_t
    {
        SHADER_PIPELINE_NONE = 0x0,
        SHADER_PIPELINE_VS_PS = 0x1,
        SHADER_PIPELINE_LS_HS_VS_PS = 0x2,
        SHADER_PIPELINE_LS_HS_ES_GS_VS_PS = 0x3,
        SHADER_PIPELINE_ES_GS_VS_PS = 0x4,
    };

    struct VertexDeclaration
    {
        char __pad0[16];
    };

    struct MaterialVertexDeclaration
    {
        char __pad0[24];
        VertexDeclaration data[6];
    };

    struct GfxVertexShaderLoadDef
    {
        byte* program;
        uint programSize;
        uint microCodeCrc;
    };

    struct MaterialVertexShaderProgram
    {
        void* vs;
        GfxVertexShaderLoadDef loadDef;
    };

    struct MaterialVertexShader
    {
        const char* name;
        const char* extraDef;
        MaterialVertexShaderProgram prog;
    };

    struct MaterialDrawMethod
    {
        MaterialShaderPipeline pipeline;
        MaterialVertexDeclaration* vertexDecl;
        GfxPrimitiveType primitiveType;
        uint32_t indexCount;
        MaterialVertexShader* vertexShader;
        MaterialPixelShader* pixelShader;
        MaterialGeometryShader* geometryShader;
        MaterialLocalShader* localShader;
        MaterialHullShader* hullShader;
        MaterialDomainShader* domainShader;

        byte stableArgCount;
        byte materialType;
        MaterialDrawMethodType drawMethodType;
        MaterialShaderArgument* args;
    };

    struct MaterialTechnique
    {
        const char* name;
        MaterialDrawMethod drawMethods[8];
        GfxStateMap* stateMap;
    };

    struct MaterialTechniqueSet
    {
        const char* name;
        uint renderFlags;
        MaterialTechnique* techniques[12];
    };

    enum GfxImageCategory : byte
    {
        IMG_CATEGORY_UNKNOWN = 0x0,
        IMG_CATEGORY_AUTO_GENERATED = 0x1,
        IMG_CATEGORY_LIGHTMAP = 0x2,
        IMG_CATEGORY_LOAD_FROM_FILE = 0x3,
        IMG_CATEGORY_RAW = 0x4,
        IMG_CATEGORY_RENDERTARGET = 0x5,
        IMG_CATEGORY_TEMP = 0x6,
    };

    enum GfxImageSemantic : int8_t
    {
        IMG_SEMANTIC_UNKNOWN = 0x0,
        IMG_SEMANTIC_2D = 0x1,
        IMG_SEMANTIC_DIFFUSE_MAP = 0x2,
        IMG_SEMANTIC_EFFECT_MAP = 0x3,
        IMG_SEMANTIC_NORMAL_MAP = 0x4,
        IMG_SEMANTIC_SPECULAR_MASK = 0x5,
        IMG_SEMANTIC_SPECULAR_MAP = 0x6,
        IMG_SEMANTIC_GLOSS_MAP = 0x7,
        IMG_SEMANTIC_OCCLUSION_MAP = 0x8,
        IMG_SEMANTIC_REVEAL_MAP = 0x9,
        IMG_SEMANTIC_MULTIPLE_MASK = 0xA,
        IMG_SEMANTIC_THICKNESS_MAP = 0xB,
        IMG_SEMANTIC_CAMO_MAP = 0xC,
        IMG_SEMANTIC_ONE_CHANNEL = 0xD,
        IMG_SEMANTIC_TWO_CHANNEL = 0xE,
        IMG_SEMANTIC_EMBLEM = 0xF,
        IMG_SEMANTIC_CUSTOM = 0x10,
        IMG_SEMANTIC_LUT_TPAGE = 0x11,
        IMG_SEMANTIC_LIGHT_COOKIE = 0x12,
        IMG_SEMANTIC_HDR = 0x13,
        IMG_SEMANTIC_EYE_CAUSTIC = 0x14,
        IMG_SEMANTIC_COUNT = 0x15,
    };

    enum GfxPixelFormat : int32_t
    {
        GFX_PF_INVALID = 0x0,
        GFX_PF_UNKNOWN = 0x0,
        GFX_PF_D24S8 = 0x1,
        GFX_PF_D24FS8 = 0x2,
        GFX_PF_A8 = 0x3,
        GFX_PF_R8_UN = 0x4,
        GFX_PF_R8_UI = 0x5,
        GFX_PF_D16 = 0x6,
        GFX_PF_R16_UN = 0x7,
        GFX_PF_R16_UI = 0x8,
        GFX_PF_R16F = 0x9,
        GFX_PF_R8G8_UN = 0xA,
        GFX_PF_R8G8_SNORM = 0xB,
        GFX_PF_B5G6R5 = 0xC,
        GFX_PF_B4G4R4A4 = 0xD,
        GFX_PF_D32F = 0xE,
        GFX_PF_R32F = 0xF,
        GFX_PF_R16G16_UN = 0x10,
        GFX_PF_R16G16_SNORM = 0x11,
        GFX_PF_R16G16F = 0x12,
        GFX_PF_R9G9B9E5 = 0x13,
        GFX_PF_R8G8B8A8 = 0x14,
        GFX_PF_R8G8B8A8_SNORM = 0x15,
        GFX_PF_B8G8R8A8 = 0x16,
        GFX_PF_R8G8B8A8_SRGB = 0x17,
        GFX_PF_R10G10B10A2 = 0x18,
        GFX_PF_B10G10R10A2 = 0x19,
        GFX_PF_R11G11B10F = 0x1A,
        GFX_PF_R32G32F = 0x1B,
        GFX_PF_R16G16B16A16_UN = 0x1C,
        GFX_PF_R16G16B16A16F = 0x1D,
        GFX_PF_R32G32B32A32F = 0x1E,
        GFX_PF_BC1 = 0x1F,
        GFX_PF_BC1_SRGB = 0x20,
        GFX_PF_BC2 = 0x21,
        GFX_PF_BC2_SRGB = 0x22,
        GFX_PF_BC3 = 0x23,
        GFX_PF_BC3_SRGB = 0x24,
        GFX_PF_BC4 = 0x25,
        GFX_PF_BC5 = 0x26,
        GFX_PF_BC6_UH = 0x27,
        GFX_PF_BC6_SH = 0x28,
        GFX_PF_BC7 = 0x29,
        GFX_PF_BC7_SRGB = 0x2A,
        GFX_PF_R32G32B32A32_UN = 0x2B,
        GFX_PF_R32_UI = 0x2C,
        GFX_PF_R32G32_UI = 0x2D,
    };

    struct GfxImageStreamLevelCountAndSize
    {
        uint levelCount : 4;
        uint pixelSize : 28;
    };

    struct XPakEntryInfo
    {
        uint64_t key;
        int64_t offset;
        uint64_t size;
        unsigned __int64 xpakIndex : 5;
        unsigned __int64 compressed : 1;
        unsigned __int64 valid : 1;
        unsigned __int64 adjacentLeftType : 3;
        unsigned __int64 adjacentRightType : 3;
        unsigned __int64 adjacentLeft : 18;
        unsigned __int64 adjacentRight : 18;
        unsigned __int64 padding : 15;
    };

    struct GfxStreamedPartInfo
    {
        GfxImageStreamLevelCountAndSize levelCountAndSize;
        uint16_t width;
        uint16_t height;
        XPakEntryInfo xpakEntry;
    };

    struct GfxTexture
    {
        uint64_t data;
    };

    enum MapType : byte
    {
        MAPTYPE_NONE = 0x0,
        MAPTYPE_2D = 0x1,
        MAPTYPE_2D_ARRAY = 0x2,
        MAPTYPE_3D = 0x3,
        MAPTYPE_CUBE = 0x4,
        MAPTYPE_CUBE_ARRAY = 0x5,
        MAPTYPE_COUNT = 0x6,
    };

    struct GfxImage
    {
        GfxStreamedPartInfo streamedParts[4];
        byte streamedPartCount;
        GfxImageSemantic semantic;
        MapType mapType;
        GfxImageCategory category;
        byte useFallback;
        char __pad0[3];
        GfxTexture texture;
        GfxTexture fallbackTexture;
        unsigned int flags;
        bool delayLoadPixels;
        char __pad1[2];
        byte levelCount1;
        unsigned __int16 width1;
        unsigned __int16 height1;
        unsigned __int16 width;
        unsigned __int16 height;
        unsigned __int16 depth;
        int alignment;
        byte levelCount;
        byte fallbackLevel;
        byte streaming;
        byte* pixels;
        byte* fallbackPixels;
        uint totalSize;
        uint fallbackSize;
        unsigned int format;
        const char* name;
        unsigned int hash;
    };

    struct MaterialTextureDef
    {
        GfxImage* image;
        uint nameHash;
        vec2_t uvScale;
        byte texSizeShift[2];
        uint16_t uvOffset[3];
        uint16_t usage;
        byte isMatureContent;
    };

    struct Material
    {
        MaterialInfo info;
        MaterialConstantBufferInfo constantBufferInfo;
        byte textureCount;
        byte samplerCount;
        byte constantCount;
        GfxCameraRegion cameraRegion;
        MaterialTechniqueSet* techniqueSet;
        MaterialTextureDef* textureTable;
        MaterialSamplerDef* samplerTable;
        MaterialConstantDef* constantTable;
        Material* enemyMaterial;
    };

    struct TextureComboMaterial
    {
        Material* material;
        char unknown8[8];
    };

    struct TextureComboEntry
    {
        char unknown0[8];
        TextureComboMaterial* materials;
        int materialCount;
        char unknown14[4];
        GfxImage* image;
        char unknown20[0x10];
    };

    struct TextureComboImage
    {
        char unknown0[0x10];
        GfxImage* image;
    };

    struct TextureCombo
    {
        const char* name;
        TextureComboEntry* entries;
        int entryCount;
        char unknown14[4];
        TextureComboImage images[4];
        char unknown78[8];
    };

    struct FxEffectDef;
    struct ImpactFx;
    struct SoundsImpactTable;
    struct XModel;

    typedef int16_t BoneIndex;

    struct cbrushside_t
    {
        cplane_t* plane;
        contents_t cflags;
        int sflags;
    };

    struct BrushWrapper
    {
        vec3_t mins;
        contents_t contents;
        vec3_t maxs;
        uint numsides;
        cbrushside_t* sides;
        contents_t axial_cflags[2][3];
        int axial_sflags[2][3];
        uint numverts;
        vec3_t* verts;
        cplane_t* planes;
    };

    struct PhysGeomInfo
    {
        BrushWrapper* brush;
        int type;
        vec3_t orientation[3];
        vec3_t offset;
        vec3_t halfLengths;
    };

    struct PhysGeomList
    {
        uint count;
        PhysGeomInfo* geoms;
        contents_t contents;
    };

    struct Collmap
    {
        PhysGeomList* geomList;
        BoneIndex boneIndex;
    };

    struct DObjAnimMat
    {
        vec4_t quat;
        vec3_t trans;
        float transWeight;
    };

    enum AttachPointType : int32_t
    {
        ATTACH_POINT_WORLD = 0x0,
        ATTACH_POINT_DYNENT = 0x1,
        ATTACH_POINT_ENT = 0x2,
        ATTACH_POINT_BONE = 0x3,
    };

    enum ConstraintType : int32_t
    {
        CONSTRAINT_NONE = 0x0,
        CONSTRAINT_POINT = 0x1,
        CONSTRAINT_DISTANCE = 0x2,
        CONSTRAINT_HINGE = 0x3,
        CONSTRAINT_ACTUATOR = 0x4,
        CONSTRAINT_FAKE_SHAKE = 0x5,
        CONSTRAINT_LAUNCH = 0x6,
        CONSTRAINT_ANTENNA = 0x7,
        CONSTRAINT_ROPE = 0x8,
        CONSTRAINT_LIGHT = 0x9,
        NUM_CONSTRAINT_TYPES = 0xA,
    };

    struct PhysConstraint
    {
        ScrString_t targetname;
        ConstraintType type;
        AttachPointType attach_point_type1;
        int target_index1;
        ScrString_t target_ent1;
        ScrString_t target_bone1;
        AttachPointType attach_point_type2;
        int target_index2;
        ScrString_t target_ent2;
        ScrString_t target_bone2;
        vec3_t offset;
        vec3_t pos;
        vec3_t pos2;
        vec3_t dir;
        int flags;
        int timeout;
        int min_health;
        int max_health;
        float distance;
        float damp;
        float power;
        vec3_t force_scale;
        float misc_scale;
        float minAngle;
        float maxAngle;
        float minAngleYaw;
        float maxAngleYaw;
        Material* material;
        int model;
        int slice_count;
        float gravity;
        bool useAntennaXAxis;
        __int64 constraintHandle;
        int rope_index;
        int centity_num[5];
    };

    struct PhysConstraints
    {
        const char* name;
        uint count;
        PhysConstraint data[8];
    };

    typedef const FxEffectDef* FxEffectDefHandle;

    struct PhysPreset
    {
        const char* name;
        int flags;
        float mass;
        float bounce;
        float friction;
        float damping_linear;
        float damping_angular;
        float bulletForceScale;
        float explosiveForceScale;
        const char* sndAliasPrefix;
        int canFloat;
        float gravityScale;
        vec3_t centerOfMassOffset;
        vec3_t buoyancyBoxMin;
        vec3_t buoyancyBoxMax;
        FxEffectDef* trailFX;
        ImpactFx* impactFX;
        SoundsImpactTable* impactSounds;
    };

    struct XBoneInfo
    {
        vec3_t bounds[2];
        vec3_t offset;
        float radiusSquared;
        byte collmap;
    };

    struct XModelAngle
    {
        short x;
        short y;
        short z;
        short w;
    };

    struct XModelCollTri_s
    {
        vec4_t plane;
        vec4_t svec;
        vec4_t tvec;
    };

    typedef XModelCollTri_s XModelCollTri;

    struct XModelCollSurf_s
    {
        XModelCollTri* collTris;
        int numCollTris;
        vec3_t mins;
        vec3_t maxs;
        BoneIndex boneIdx;
        contents_t contents;
        int surfFlags;
    };

    typedef XModelCollSurf_s XModelCollSurf;

    typedef int XPartBits[12];

    struct XSurfaceCollisionLeaf
    {
        uint16_t triangleBeginIndex;
    };

    struct XSurfaceCollisionAabb
    {
        uint16_t mins[3];
        uint16_t maxs[3];
    };

    struct XSurfaceCollisionNode
    {
        XSurfaceCollisionAabb aabb;
        uint16_t childBeginIndex;
        uint16_t childCount;
    };

    struct XSurfaceCollisionTree
    {
        vec3_t trans;
        vec3_t scale;
        uint32_t nodeCount;
        XSurfaceCollisionNode* nodes;
        uint32_t leafCount;
        XSurfaceCollisionLeaf* leafs;
    };

    struct XRigidVertList
    {
        unsigned __int16 boneOffset;
        unsigned __int16 vertCount;
        unsigned __int16 triOffset;
        unsigned __int16 triCount;
        XSurfaceCollisionTree* collisionTree;
    };

    enum XSurfaceFlags : uint16_t
    {
        XSURFACE_FLAG_SKINNED = 0x2,

        XSURFACE_FLAG_STREAMED = 0x20,
    };

    struct GfxStreamVertex
    {
        uint8_t Color[4];
        uint16_t UVUPosition;
        uint16_t UVVPosition;
        int32_t VertexNormal;
        int32_t VertexTangent;
    };

    struct GfxStreamWeight
    {
        uint8_t WeightVal1;
        uint8_t WeightVal2;
        uint8_t WeightVal3;
        uint8_t WeightVal4;
        uint16_t WeightID1;
        uint16_t WeightID2;
        uint16_t WeightID3;
        uint16_t WeightID4;
    };

    struct GfxStreamFace
    {
        uint16_t Index1;
        uint16_t Index2;
        uint16_t Index3;
    };

    struct XSurfaceShared
    {
        uint32_t flags;
        uint32_t vertCount;
        uint32_t skinVertCount;
        uint32_t indexCount;
        byte* data;
        uint32_t dataSize;
        uint32_t posOffset;
        uint32_t vertsOffset;
        uint32_t indicesOffset;
        uint32_t skinWeightsOffset;
        void* vbPos;
        void* vbVerts;
        void* vbSkinWeights;
        void* ibIndices;
    };

    struct XSurface
    {
        byte tileMode;
        byte vertListCount;
        XSurfaceFlags flags;
        unsigned __int16 vertCount;
        unsigned __int16 triCount;
        uint32_t baseVertOffset;
        uint32_t baseIndexOffset;
        XSurfaceShared* shared;
        XRigidVertList* vertList;
        XPartBits partBits;
        uint64_t unk;
        const char* name;
    };

    struct XModelMesh
    {
        const char* name;
        uint nameHash;
        XPartBits partBits;
        byte numSurfs;
        float avgRenderTriArea;
        float avgCollisionTriArea;
        XPakEntryInfo xpakEntry;
        XSurface* surfs;
        XSurfaceShared* shared;
    };

    struct XModelMeshMaterials
    {
        ushort numMaterials;
        Material** materials;
        vec_t* himipInvSqRadii;
    };

    struct XModelTagPos
    {
        float x;
        float y;
        float z;
        char unknownC[4];
    };

    typedef uint64_t XModelUsage;

    struct XSubmodel
    {
        XModel* model;
        ScrString_t boneName;
        vec3_t trans;
        vec3_t rot;
    };

    struct XModel
    {
        const char* name;
        byte numBones;
        byte numRootBones;
        uint16_t numCosmeticBones;
        ScrString_t* boneNames;
        byte* parentList;
        XModelAngle* tagAngles;
        XModelTagPos* tagPositions;
        byte* partClassification;
        DObjAnimMat* baseMat;

        byte numLods;
        XModelLod highestShadowLod;
        XModelLod highestRenderLod;
        float areaScale;
        float cullOutRadius;

        float lodAreaScale[3];
        float lodCullScale[3];
        float averageTriArea[8];

        XModelLod lodCap[2];
        XModelMesh* meshes[8];
        XModelMeshMaterials* meshMaterials;
        XModelUsage usage;
        XModelCollSurf* collSurfs;
        int numCollSurfs;
        contents_t contents;
        XBoneInfo* boneInfo;
        float radius;
        vec3_t mins;
        vec3_t maxs;
        XModelMesh* collLod;
        byte numCollmaps;
        byte useMe;
        int flags;
        char __pad1[8];
        PhysPreset* physPreset;
        Collmap* collmaps;
        PhysConstraints* physConstraints;
        int numSubmodels;
        XSubmodel* submodels;
        uint nameHash;
        XPartBits combinedPartBits;
    };

    struct Bounds
    {
        vec3_t midPoint;
        vec3_t halfSize;
    };

    struct TriggerModel
    {
        contents_t contents;
        ushort hullCount;
        ushort firstHull;
    };

    struct TriggerHull
    {
        Bounds bounds;
        contents_t contents;
        ushort slabCount;
        ushort firstSlab;
    };

    struct TriggerSlab
    {
        vec3_t dir;
        float midPoint;
        float halfSize;
    };

    struct MapTriggers
    {
        unsigned int count;
        TriggerModel* models;
        unsigned int hullCount;
        TriggerHull* hulls;
        unsigned int slabCount;
        TriggerSlab* slabs;
    };

    struct MapEnts
    {
        const char* name;
        char* entityString;
        int numEntityChars;
        MapTriggers trigger;
    };

    struct TTFDef
    {
        const char* name;
        int fileLen;
        const char* file;
        char unknown18[0x20008];
    };

    union XAnimTransFrames
    {
        uint8_t (*_1)[3];
        uint16_t (*_2)[3];
    };

    union XAnimDynamicIndices
    {
        uint8_t _1[1];
        uint16_t _2[1];
    };

    struct XAnimPartTransFrames
    {
        float mins[3];
        float size[3];
        XAnimTransFrames frames;
        XAnimDynamicIndices indices;
    };

    union XAnimPartTransData
    {
        XAnimPartTransFrames frames;
        float frame0[3];
    };

    struct XAnimPartTrans
    {
        uint16_t size;
        uint8_t smallTrans;
        char unknown3[5];
        XAnimPartTransData u;
    };

    struct XQuat2
    {
        int16_t value[2];
    };

    struct XAnimDeltaPartQuatDataFrames2
    {
        XQuat2* frames;
        XAnimDynamicIndices indices;
    };

    union XAnimDeltaPartQuatData2
    {
        XAnimDeltaPartQuatDataFrames2 frames;
        XQuat2 frame0;
    };

    struct XAnimDeltaPartQuat2
    {
        uint16_t size;
        char unknown2[6];
        XAnimDeltaPartQuatData2 u;
    };

    struct XQuat
    {
        int16_t value[4];
    };

    struct XAnimDeltaPartQuatDataFrames
    {
        XQuat* frames;
        XAnimDynamicIndices indices;
    };

    union XAnimDeltaPartQuatData
    {
        XAnimDeltaPartQuatDataFrames frames;
        XQuat frame0;
    };

    struct XAnimDeltaPartQuat
    {
        uint16_t size;
        char unknown2[6];
        XAnimDeltaPartQuatData u;
    };

    struct XAnimDeltaPart
    {
        XAnimPartTrans* trans;
        XAnimDeltaPartQuat2* quat2;
        XAnimDeltaPartQuat* quat;
    };

    typedef uint16_t UnsignedShort;

    struct XAnimIKPitchBone
    {
        UnsignedShort index;
        vec3_t rotation;
        vec3_t translation;
    };

    struct XAnimIKPitchLayer
    {
        float angle;
        unsigned __int16 numBones;
        unsigned __int16 bonesStart;
    };

    union XAnimIndices
    {
        byte* _1;
        ushort* _2;
        void* data;
    };

    struct XAnimNotifyInfo
    {
        ScrString_t type;
        float time;
        ScrString_t param1;
        ScrString_t param2;
    };

    struct XAnimParts
    {
        const char* name;
        uint32_t randomDataByteCount;
        uint32_t dataShortCount;
        uint32_t extraChannelDataCount;
        uint32_t dataByteCount;
        uint32_t dataIntCount;
        uint32_t randomDataIntCount;
        unsigned __int16 numframes;
        unsigned __int16 numBones;
        bool bLoop;
        bool bLoopSync;
        bool bDelta;
        bool bDelta3D;
        bool bLeftHandGripIK;
        bool bHasBoneMask;
        bool bExtraChannel;
        uint streamedFileSize;
        uint16_t boneCount[10];
        byte assetType;
        bool pad;
        uint randomDataShortCount;
        uint indexCount;
        float framerate;
        float frequency;
        float primedLength;
        float loopEntryTime;
        uint numIKPitchLayers;
        uint numIKPitchBones;
        ScrString_t* names;
        byte* dataByte;
        __int16* dataShort;
        int* dataInt;
        __int16* randomDataShort;
        byte* randomDataByte;
        int* randomDataInt;
        byte* extraChannelData;
        XAnimIndices indices;
        XAnimIKPitchLayer* ikPitchLayers;
        XAnimIKPitchBone* ikPitchBones;
        XAnimNotifyInfo* notify;
        byte notifyCount;
        XAnimNotifyInfo* startupNotify;
        byte startupNotifyCount;
        XAnimNotifyInfo* shutdownNotify;
        byte shutdownNotifyCount;
        XAnimDeltaPart* deltaPart;
    };

    enum XAnimPartType
    {
        PART_TYPE_NO_QUAT,
        PART_TYPE_HALF_QUAT,
        PART_TYPE_FULL_QUAT,
        PART_TYPE_HALF_QUAT_NO_SIZE,
        PART_TYPE_FULL_QUAT_NO_SIZE,
        PART_TYPE_SMALL_TRANS,
        PART_TYPE_TRANS,
        PART_TYPE_TRANS_NO_SIZE,
        PART_TYPE_NO_TRANS,
        PART_TYPE_ALL,

        PART_TYPE_COUNT
    };

    struct LightDescription
    {
        const char* name;
        char unknown8[0x238];
    };

    struct GfxDynamicBuffer
    {
        uint8_t* data;
        unsigned int stride;
        unsigned int count;
        char unknown10[0x28];
    };

    struct NewLensflareElement
    {
        const char* name;
        char unknown8[0x1A0];
        GfxDynamicBuffer buffer;
        GfxImage* image;
        char unknown1E8[8];
    };

    struct NewLensflareDef
    {
        const char* name;
        NewLensflareElement* elements;
        uint8_t* unknown10;
        uint8_t* unknown18;
        GfxDynamicBuffer buffer20;
        GfxDynamicBuffer buffer58;
        uint16_t elementCount;
        uint16_t unknown18Count;
        char unknown94[4];
        GfxImage* image;
        char unknownA0[8];
    };

    struct FxNamedReference
    {
        const char* name;
        unsigned int hash;
        char unknownC[4];
    };

    struct GfxLightDef;

    struct FxTrailVertex
    {
        char data[0x14];
    };

    struct FxTrailDef
    {
        int scrollTimeMsec;
        int repeatDist;
        int unknown8;
        float fadeInDist;
        float fadeOutDist;
        unsigned int vertCount;
        FxTrailVertex* verts;
        unsigned int indCount;
        char unknown24[4];
        uint16_t* inds;
    };

    union FxElemExtendedDefPtr
    {
        LightDescription* lightDescription;
        NewLensflareDef* lensflareDef;
        uint8_t* unknownDef;
        void* spotLightDef;
        FxTrailDef* trailDef;
        uint8_t* unknownA;
    };

    enum FxElemType : uint8_t
    {
        FX_ELEM_TYPE_SPRITE_BILLBOARD = 0,
        FX_ELEM_TYPE_SPRITE_ORIENTED = 1,
        FX_ELEM_TYPE_SPRITE_ROTATED = 2,
        FX_ELEM_TYPE_TAIL = 3,
        FX_ELEM_TYPE_LINE = 4,
        FX_ELEM_TYPE_TRAIL = 5,
        FX_ELEM_TYPE_CLOUD = 6,
        FX_ELEM_TYPE_MODEL = 7,
        FX_ELEM_TYPE_OMNI_LIGHT = 8,
        FX_ELEM_TYPE_UNKNOWN_9 = 9,
        FX_ELEM_TYPE_SPOT_LIGHT = 10,
        FX_ELEM_TYPE_SOUND = 11,
        FX_ELEM_TYPE_LENS_FLARE = 12,
        FX_ELEM_TYPE_DECAL = 13,
        FX_ELEM_TYPE_RUNNER = 14,
        FX_ELEM_TYPE_UNKNOWN_15 = 15,
        FX_ELEM_TYPE_UNKNOWN_16 = 16,
    };

    struct VehicleFxDef
    {
        const char* name;
        const char* unknown8;
        char unknown10[8];
        FxEffectDef* unknown18[0x28];
        FxEffectDef* unknown158[0x28];
        FxEffectDef* unknown298[0x28];
    };

    struct RumbleGraph
    {
        const char* name;
        char unknown8[0x88];
    };

    struct RumbleInfo
    {
        const char* name;
        char unknown8[8];
        RumbleGraph* unknown10;
        RumbleGraph* unknown18;
        char unknown20[0x1C];
        ScrString_t unknown3C;
    };

    struct VehicleSoundName
    {
        const char* name;
        char unknown8[0x20];
    };

    struct VehicleEngineSounds
    {
        char unknown0[0x50];
        VehicleSoundName unknown50[5];
        VehicleSoundName unknown118[5];
        char unknown1E0[0x88];
        const char* unknown268;
        char unknown270[0x18];
        const char* unknown288;
        char unknown290[0x18];
        const char* unknown2A8;
        char unknown2B0[0x10];
    };

    struct VehicleSoundEntry
    {
        char unknown0[8];
        const char* name;
        char unknown10[8];
    };

    struct VehicleSurfaceSound
    {
        const char* name;
        VehicleSoundName* unknown8;
        const char* unknown10;
        char unknown18[8];
        const char* unknown20;
        ScrString_t unknown28;
        char unknown2C[4];
    };

    struct VehicleSoundRef
    {
        const char* name;
        char unknown8[8];
    };

    struct VehicleSoundDef
    {
        const char* name;
        VehicleEngineSounds engine;
        const char* unknown2C8;
        char unknown2D0[0x10];
        VehicleSoundEntry unknown2E0[0x28];
        VehicleSoundName unknown6A0[0x14];
        VehicleSurfaceSound unknown9C0[0x14];
        VehicleSoundRef unknownD80[0x28];
    };

    struct ShellshockParams
    {
        const char* name;
        char unknown8[0x38];
        const char* unknown40;
        const char* unknown48;
        char unknown50[0x40];
        const char* unknown90;
        char unknown98[0x18];
    };

    struct BitField
    {
        const char* name;
        char unknown8[4];
        unsigned int rowCount;
        unsigned int columnCount;
        char unknown14[4];
        uint64_t* bits;
    };

    union FxEffectDefRef
    {
        const char* name;
        const FxEffectDef* handle;
    };

    struct FxElemAtlas
    {
        byte behavior;
        byte index;
        byte fps;
        byte loopCount;
        byte colIndexBits;
        byte rowIndexBits;
        byte indexRange;
    };

    struct FxIntRange
    {
        int base;
        int amplitude;
    };

    union FxElemDefUnion
    {
        FxIntRange cloudDensityRange;
    };

    struct FxElemMarkVisuals
    {
        Material* materials[3];
    };

    struct FxElemSound
    {
        const char* sound;
        unsigned int soundAlias;
        byte pad[4];
    };

    union FxElemVisuals
    {
        const void* anonymous;
        Material* material;
        XModel* model;
        FxEffectDefRef effectDef;
        FxElemSound soundName;
        LightDescription* lightDescription;
        GfxLightDef* lightDef;
        char editorEffectName[64];
    };

    union FxElemDefVisuals
    {
        FxElemMarkVisuals* markArray;
        FxElemVisuals* array;
        FxElemVisuals instance;
    };

    struct FxFloatRange
    {
        float base;
        float amplitude;
    };

    struct FxSpawnDefLooping
    {
        int intervalMsec;
        int count;
        FxIntRange spawnCount;
    };

    struct FxSpawnDefOneShot
    {
        FxIntRange count;
    };

    union FxSpawnDef
    {
        FxSpawnDefLooping looping;
        FxSpawnDefOneShot oneShot;
    };

    struct FxElemVelStateSample
    {
        char data[0x60];
    };

    struct FxElemVisStateSample
    {
        char data[0x50];
    };

    struct FxElemDef
    {
        int flags;
        int extraFlags;
        FxSpawnDef spawn;
        FxFloatRange spawnRange;
        FxFloatRange fadeInRange;
        FxFloatRange fadeOutRange;
        float spawnFrustumCullRadius;
        FxIntRange spawnDelayMsec;
        FxIntRange lifeSpanMsec;
        FxFloatRange spawnOrigin[3];
        FxFloatRange spawnOffsetRadius;
        FxFloatRange spawnOffsetHeight;
        byte spawnOffsetAxis;
        byte pad_6d[3];
        FxFloatRange spawnAngles[3];
        FxFloatRange angularVelocity[3];
        FxFloatRange initialRotation;
        unsigned int rotationAxis;
        FxFloatRange gravity;
        FxFloatRange reflectionFactor;
        FxElemAtlas atlas;
        byte pad_bf[1];
        float windInfluence;
        byte elemType;
        byte visualCount;
        byte velIntervalCount;
        byte inhIntervalCount;
        byte attIntervalCount;
        byte visStateIntervalCount;
        byte pad_ce[2];
        FxElemVelStateSample* velSamples;
        uint8_t* inheritSamples;
        FxElemVisStateSample* visSamples;
        uint8_t* attSamples;
        FxElemDefVisuals visuals;
        FxElemDefVisuals computeVisuals;
        float collMins[3];
        float collMaxs[3];
        float attractorLocalPosition[3];
        byte pad_194[4];
        FxEffectDefRef effectOnImpact;
        FxEffectDefRef effectOnDeath;
        FxEffectDefRef effectEmitted;
        FxFloatRange emitDist;
        FxFloatRange emitDistVariance;
        FxFloatRange emitDensity;
        float emitSizeForDensity;
        byte pad_1cc[4];
        FxEffectDefRef effectAttached;
        FxFloatRange attachedDensity;
        float attachedSizeForDensity;
        byte pad_1e4[4];
        FxElemExtendedDefPtr extended;
        byte displacement;
        byte lightingFrac;
        byte depthMultiplier;
        byte pad_1f3[1];
        unsigned short alphaFadeTimeMsec;
        unsigned short maxWindStrength;
        unsigned short spawnIntervalAtMaxWind;
        unsigned short lifespanAtMaxWind;
        FxElemDefUnion u;
        byte pad_204[4];
        FxElemSound spawnSound;
        FxElemSound followSound;
        float billboardPivot[2];
        float alphaDissolve;
        float zFeather;
        unsigned int falloffBeginAngle;
        unsigned int falloffEndAngle;
        float hdrScale;
        float levelsInputMin;
        float levelsInputMax;
        float levelsOutputMin;
        float levelsOutputMax;
        float desaturationAmount;
        bool useOldHDRScale;
        byte pad_259[1];
        unsigned short libDefIndex;
        unsigned short libVisualIndex;
        byte pad_25e[2];
    };

    struct FxEffectDef
    {
        const char* name;
        int flags;
        short elemDefCountLooping;
        short elemDefCountOneShot;
        short elemDefCountEmission;
        byte pad_12[2];
        int totalSize;
        int msecLoopingLife;
        int msecNonLoopingLife;
        FxElemDef* elemDefs;
        float boundingBoxDim[3];
        float boundingBoxCentre[3];
        float occlusionQueryDepthBias;
        int occlusionQueryFadeIn;
        int occlusionQueryFadeOut;
        FxFloatRange occlusionQueryScaleRange;
        byte pad_54[4];
        FxElemSound loopedSound;
        byte normalsShape;
        byte pad_69[3];
        float normalsOffset[3];
        float normalsNormal[3];
        int gpuMsecLife;
        unsigned short libDefIndex;
        byte pad_8a[6];
    };

    struct XCamUnknown48
    {
        ScrString_t name;
        unsigned int count;
        uint8_t* data;
    };

    struct XCamUnknown50
    {
        ScrString_t name;
        char unknown4[4];
        unsigned int count;
        char unknownC[4];
        uint8_t* data;
        char unknown18[8];
    };

    struct XCamUnknown60
    {
        ScrString_t name;
        char unknown4[4];
    };

    struct XCam
    {
        const char* name;
        const char* unknown8;
        char unknown10[8];
        unsigned int unknown50Count;
        unsigned int unknown58Count;
        char unknown20[4];
        unsigned int unknown60Count;
        char unknown28[0x20];
        XCamUnknown48* unknown48;
        XCamUnknown50* unknown50;
        uint8_t* unknown58;
        XCamUnknown60* unknown60;
        XAnimNotifyInfo* notify;
        uint8_t notifyCount;
        char unknown71[7];
        XAnimNotifyInfo* notify78;
        uint8_t notify78Count;
        char unknown81[7];
        XAnimNotifyInfo* notify88;
        uint8_t notify88Count;
        char unknown91[0x17];
    };

    struct StringTableCell
    {
        const char* string;
        char unknown8[8];
    };

    struct StringTable
    {
        const char* name;
        int columnCount;
        int rowCount;
        StringTableCell* values;
        int16_t* cellIndex;
    };

    struct SurfaceFxTable
    {
        const char* name;
        FxEffectDef* fx[40];
    };

    struct SurfaceSoundDef
    {
        const char* name;
        char unknown8[0xA0];
    };

    struct FootstepTableDef
    {
        const char* name;
        SurfaceSoundDef* sounds[7];
    };

    struct EntitySoundImpacts
    {
        const char* name;
        char unknown8[0x108];
    };

    struct SoundsImpactTable
    {
        const char* name;
        SurfaceSoundDef* surfaceSound;
        EntitySoundImpacts* entitySound10;
        EntitySoundImpacts* entitySound18;
    };

    enum ScriptBundleValueType : unsigned int
    {
        SCRIPTBUNDLE_VALUE_XANIM = 3,
        SCRIPTBUNDLE_VALUE_XANIM_2 = 4,
        SCRIPTBUNDLE_VALUE_XMODEL = 6,
        SCRIPTBUNDLE_VALUE_SURFACEFX_TABLE = 0xA,
        SCRIPTBUNDLE_VALUE_XCAM = 0xD,
        SCRIPTBUNDLE_VALUE_IMAGE = 0xF,
    };

    union ScriptBundleValue
    {
        void* anonymous;
        GfxImage* image;
        XAnimParts* anim;
        XCam* xcam;
        XModel* model;
        SurfaceFxTable* surfaceFx;
    };

    struct ScriptBundleKVP
    {
        ScrString_t key;
        ScrString_t value;
        ScriptBundleValueType type;
        char unknownC[4];
        ScriptBundleValue asset;
    };

    struct ScriptBundleObject
    {
        unsigned int kvpCount;
        char unknown4[4];
        ScriptBundleKVP* kvps;
    };

    struct ScriptBundle
    {
        const char* name;
        ScrString_t type;
        char unknownC[4];
        unsigned int kvpCount;
        char unknown14[4];
        ScriptBundleKVP* kvps;
        unsigned int objectCount;
        char unknown24[4];
        ScriptBundleObject* objects;
    };

    struct GlassDef
    {
        const char* name;
        char unknown8[0x20];
        Material* material28;
        Material* material30;
        Material* material38;
        const char* string40;
        const char* string48;
        const char* string50;
        FxEffectDef* fx58;
        FxEffectDef* fx60;
    };

    struct Glass
    {
        GlassDef* def;
        char unknown8[0x39];
        uint8_t unknown48Count;
        char unknown42[6];
        uint8_t* unknown48;
        char unknown50[0x38];
    };

    struct Glasses
    {
        const char* name;
        unsigned int glassCount;
        char unknownC[4];
        Glass* glasses;
        uint8_t* unknown18;
        unsigned int unknown18Size;
        char unknown24[4];
        uint8_t* unknown28;
        unsigned int unknown28Size;
        char unknown34[0x24];
    };

    struct DestructibleStage
    {
        ScrString_t unknown0;
        ScrString_t unknown4[4];
        char unknown14[0xC];
        FxEffectDef* fx20;
        ScrString_t unknown28;
        ScrString_t unknown2C;
        FxEffectDef* fx30;
        ScrString_t unknown38;
        char unknown3C[4];
        const char* string40;
        const char* string48;
        const char* string50;
        XModel* models[3];
        PhysPreset* physPreset;
    };

    struct DestructiblePiece
    {
        DestructibleStage stages[7];
        char unknown348[0x20];
        PhysConstraints* physConstraints;
        char unknown370[8];
        const char* string378;
        FxEffectDef* fx380;
        const char* string388;
        ScrString_t unknown390;
        char unknown394[0x34];
    };

    struct DestructibleDef
    {
        const char* name;
        XModel* model8;
        XModel* model10;
        unsigned int pieceCount;
        char unknown1C[4];
        DestructiblePiece* pieces;
        char unknown28[8];
    };

    struct XModelAlias
    {
        const char* name;
        XModel* models[50];
    };

    struct CharacterModelPair
    {
        XModel* model;
        XModelAlias* alias;
    };

    struct CharacterModelEntry
    {
        XModel* model;
        char unknown8[8];
    };

    struct Character
    {
        const char* name;
        char unknown8[8];
        ScriptBundle* bundles[10];
        CharacterModelPair pair60;
        CharacterModelPair pair70;
        XModelAlias* alias80;
        CharacterModelPair pair88;
        CharacterModelPair pair98;
        XModel* modelA8;
        XModel* modelB0;
        XModel* modelB8;
        XModelAlias* aliasC0;
        CharacterModelPair pairsC8[8];
        CharacterModelEntry models148[17];
        const char* string258;
        const char* string260;
        char unknown268[8];
    };

    struct AimTableEntry
    {
        const char* string;
        ScrString_t unknown8;
        char unknownC[0x14];
    };

    struct AimTable
    {
        const char* name;
        ScrString_t unknown8;
        char unknownC[4];
        AimTableEntry entries[25];
    };

    struct AnimSelectorColumn
    {
        ScrString_t unknown0;
        ScrString_t unknown4;
        char unknown8[0x10];
    };

    struct AnimSelectorValue
    {
        ScrString_t unknown0;
        char unknown4[4];
    };

    struct AnimSelectorRow
    {
        AnimSelectorValue* values;
        unsigned int valueCount;
        char unknownC[4];
    };

    struct AnimSelectorTable
    {
        ScrString_t name;
        char unknown4[4];
        AnimSelectorColumn* columns;
        unsigned int columnCount;
        char unknown14[4];
        AnimSelectorRow* rows;
        unsigned int rowCount;
        char unknown24[0x34];
    };

    struct AnimSelectorTableSet
    {
        const char* name;
        AnimSelectorTable* tables;
        unsigned int tableCount;
        char unknown14[4];
    };

    struct AnimMappingTableEntry
    {
        ScrString_t name;
        char unknown4[4];
        ScrString_t* animNames;
        unsigned int animCount;
        char unknown14[4];
    };

    struct AnimMappingTable
    {
        const char* name;
        AnimMappingTableEntry* entries;
        unsigned int entryCount;
        char unknown14[4];
    };

    struct AnimStateUnknown8
    {
        ScrString_t name;
        char unknown4[4];
        unsigned int* values;
        unsigned int valueCount;
        char unknown14[4];
    };

    struct AnimState
    {
        ScrString_t name;
        ScrString_t unknown4;
        char unknown8[0xC];
        ScrString_t unknown14[7];
        unsigned int* values;
        unsigned int valueCount;
        char unknown3C[4];
    };

    struct AnimStateTransition
    {
        ScrString_t name;
        ScrString_t unknown4;
        char unknown8[0xC];
        ScrString_t unknown14[7];
    };

    struct AnimStateMachine
    {
        const char* name;
        AnimStateUnknown8* unknown8;
        unsigned int unknown8Count;
        char unknown14[4];
        AnimState* states;
        unsigned int stateCount;
        char unknown24[4];
        AnimStateTransition* transitions;
        unsigned int transitionCount;
        char unknown34[4];
    };

    struct BehaviorStateEvent
    {
        char unknown0[4];
        ScrString_t unknown4;
        char unknown8[8];
    };

    struct BehaviorState
    {
        ScrString_t unknown0[7];
        char unknown1C[4];
        BehaviorStateEvent* events;
        unsigned int eventCount;
        char unknown2C[4];
    };

    struct BehaviorStateMachine
    {
        const char* name;
        BehaviorState* states;
        unsigned int stateCount;
        char unknown14[4];
        BehaviorState* unknown18;
    };

    struct BehaviorTreeNode
    {
        ScrString_t name;
        char unknown4[0xC];
        unsigned int* values;
        unsigned int valueCount;
        char unknown1C[4];
        BehaviorStateMachine* stateMachine;
        ScrString_t unknown28[6];
        char unknown40[8];
    };

    struct BehaviorTree
    {
        const char* name;
        BehaviorTreeNode* nodes;
        unsigned int nodeCount;
        char unknown14[4];
        unsigned int* unknown18;
        unsigned int unknown18Count;
        char unknown24[4];
    };

    struct AITypeUnknown828
    {
        char unknown0[4];
        ScrString_t names[64];
    };

    struct AIType
    {
        const char* name;
        const char* string8;
        const char* string10;
        char unknown18[8];
        ScrString_t unknown20[4];
        unsigned int unknown20Count;
        ScrString_t unknown34;
        char unknown38[0x120];
        ScrString_t unknown158[100];
        ScrString_t unknown2E8[4];
        char unknown2F8[4];
        ScrString_t unknown2FC;
        char unknown300[0x1C];
        ScrString_t unknown31C;
        ScrString_t unknown320;
        char unknown324[4];
        ScrString_t unknown328;
        ScrString_t unknown32C;
        char unknown330[0x30];
        FootstepTableDef* footstepTable;
        char unknown368[8];
        SurfaceFxTable* surfaceFxTable;
        char unknown378[0x48];
        ScrString_t unknown3C0;
        char unknown3C4[0xF4];
        Character* characters[8];
        unsigned int characterCount;
        char unknown4FC[4];
        BehaviorTree* behaviorTree;
        AnimStateMachine* animStateMachine;
        AnimSelectorTableSet* animSelectorTableSet;
        char unknown518[8];
        AnimMappingTable* animMappingTables[3];
        AimTable* aimTable;
        ScriptBundle* bundle540;
        ScriptBundle* bundles548[5];
        ScriptBundle* bundle570;
        ScrString_t unknown578;
        ScrString_t unknown57C;
        ScriptBundle* bundle580;
        ScrString_t unknown588[128];
        char unknown788[4];
        ScrString_t unknown78C[32];
        char unknown80C[4];
        ScrString_t unknown810;
        char unknown814[4];
        const char* string818;
        GfxImage* image;
        AITypeUnknown828 unknown828;
        char unknown92C[4];
    };

    struct CosmeticVariantModel
    {
        XModel* model;
        XModel* model8;
        const char* string10;
        char unknown18[0x18];
    };

    struct CosmeticVariant
    {
        CosmeticVariantModel models[2];
        CosmeticVariantModel models60[2];
        const char* stringC0;
        const char* stringC8;
        const char* stringD0;
        GfxImage* image;
    };

    struct AttachmentCosmeticVariant
    {
        const char* name;
        CosmeticVariant* variants;
        unsigned int variantCount;
        char unknown14[4];
    };

    struct HavokBlob
    {
        unsigned int size;
        char unknown4[4];
        char* data;
    };

    struct NavMeshData
    {
        const char* name;
        HavokBlob blobs[6];
    };

    struct NavVolume
    {
        const char* name;
        HavokBlob data[4];
    };

    struct SharedWeaponSounds
    {
        const char* name;
        SurfaceSoundDef* surfaceSound8;
        SurfaceSoundDef* surfaceSound10;
        EntitySoundImpacts* impacts[13];
        char unknown80[0x70];
    };

    struct PathNodeConstant
    {
        char unknown0[0x10];
        ScrString_t unknown10[5];
        char unknown24[0x2C];
        uint16_t linkCount;
        char unknown52[6];
        char* links;
        char unknown60[0x18];
    };

    struct PathNode
    {
        PathNodeConstant constant;
        char unknown78[0x68];
    };

    struct PathBaseNode
    {
        char data[0x10];
    };

    struct PathNodeTreeNodes
    {
        unsigned int nodeCount;
        char unknown4[4];
        uint16_t* nodes;
    };

    struct PathNodeTree
    {
        int axis;
        float dist;

        union
        {
            PathNodeTree* child[2];
            PathNodeTreeNodes s;
        } u;
    };

    struct PathData
    {
        unsigned int nodeCount;
        char unknown4[4];
        PathNode* nodes;
        PathBaseNode* basenodes;
        unsigned int visBytes;
        char unknown1C[4];
        uint8_t* pathVis;
        unsigned int smoothBytes;
        char unknown2C[4];
        uint8_t* smoothCache;
        unsigned int nodeTreeCount;
        char unknown3C[4];
        PathNodeTree* nodeTrees;
    };

    struct GameWorld
    {
        const char* name;
        PathData path;
    };

    struct GfxPortal;

    struct ClipMaterial
    {
        const char* name;
        int surfaceFlags;
        contents_t contentFlags;
    };

    struct cLeafBrushNodeChildren_t
    {
        float dist;
        float range;
        unsigned __int16 childOffset[2];
    };

    struct cLeafBrushNodeLeaf_t
    {
        unsigned __int16* brushes;
    };

    union cLeafBrushNodeData_t
    {
        cLeafBrushNodeLeaf_t leaf;
        cLeafBrushNodeChildren_t children;
    };

    struct cLeafBrushNode_s
    {
        byte axis;
        __int16 leafBrushCount;
        contents_t contents;
        cLeafBrushNodeData_t data;
    };

    typedef cLeafBrushNode_s cLeafBrushNode_t;

    struct cbrush_t
    {
        vec3_t mins;
        contents_t contents;
        vec3_t maxs;
        uint numsides;
        cbrushside_t* sides;
        contents_t axial_cflags[2][3];
        int axial_sflags[2][3];
        uint numverts;
        vec3_t* verts;

        char __unknown[8];
    };

    struct ClipInfo
    {
        int planeCount;
        cplane_t* planes;
        uint numMaterials;
        ClipMaterial* materials;
        uint numBrushSides;
        cbrushside_t* brushsides;
        uint leafbrushNodesCount;
        cLeafBrushNode_t* leafbrushNodes;
        uint numLeafBrushes;
        unsigned __int16* leafbrushes;
        uint numBrushVerts;
        vec3_t* brushVerts;
        uint nuinds;
        uint* uinds;
        unsigned __int16 numBrushes;
        cbrush_t* brushes;
        Bounds* brushBounds;
        contents_t* brushContents;
    };

    union CollisionAabbTreeIndex
    {
        int firstChildIndex;
        int partitionIndex;
    };

    struct CollisionAabbTree
    {
        vec3_t origin;
        unsigned __int16 materialIndex;
        unsigned __int16 childCount;
        vec3_t halfSize;
        CollisionAabbTreeIndex u;
    };

    struct CollisionPartition
    {
        byte triCount;
        int firstTri;
        int nuinds;
        int fuind;
    };

    typedef int FxUniqueHandle;

    enum LocalClientNum_t : __int32
    {

        LOCAL_CLIENT_0 = 0x0,
        LOCAL_CLIENT_FIRST = 0x0,
        LOCAL_CLIENT_KEYBOARD_AND_MOUSE = 0x0,
        LOCAL_CLIENT_1 = 0x1,
        LOCAL_CLIENT_2 = 0x2,
        LOCAL_CLIENT_3 = 0x3,
        LOCAL_CLIENT_COUNT = 0x4,
    };

    typedef LocalClientNum_t LocalClientNum_t_0;

    struct LocalClientFxUniqueHandle
    {
        LocalClientNum_t_0 localClient;
        FxUniqueHandle fxHandle;
    };

    struct DynEntityClient
    {
        intptr_t_0 physObjId;
        ushort flags;
        int health;
        ushort burnTime;
        ushort fadeTime;
        int physicsStartTime;
        LocalClientFxUniqueHandle fxHandles[10];
        int numFxHandles;

        char __unverified_pad[24];
    };

    struct DynEntityColl
    {
        ushort sector;
        ushort nextEntInSector;
        vec3_t linkMins;
        vec3_t linkMaxs;
        contents_t contents;
    };

    struct GfxPlacement
    {
        vec4_t quat;
        vec3_t origin;
    };

    typedef uint32_t SndStringHash;

    typedef SndStringHash SndAliasId;

    struct DynEntityDef
    {
        GfxPlacement pose;
        XModel* xModel;
        XModel* destroyedxModel;
        ushort brushModel;
        ushort physicsBrushModel;
        FxEffectDefHandle destroyFx;
        SndAliasId destroySound;
        FxEffectDefHandle rattleFx;
        SndAliasId rattleSound;
        FxEffectDefHandle splashUpFx[3];
        PhysPreset* physPreset;
        __int16 physConstraints[4];
        int health;
        int flags;
        contents_t contents;
        ScrString_t targetname;
        ScrString_t target;
    };

    typedef unsigned __int16 DynEntityId;

    struct GfxEntityPreFrame
    {
        uint activePartBits[12];
        int modelCount;
        int numBones;
        int numCosmeticBones;
        int boneArrayOffset;
    };

    struct DynEntityPose
    {
        GfxPlacement pose;
        float radius;
        GfxEntityPreFrame prevFrame;
        char __unverified_pad[8];
    };

    struct DynEntityServer
    {
        ushort flags;
        int health;
    };

    struct cLeaf_s
    {
        uint firstCollAabbIndex;
        uint collAabbCount;
        contents_t brushContents;
        contents_t terrainContents;
        vec3_t mins;
        vec3_t maxs;
        intptr_t_0 leafBrushNode;
        int cluster;
    };

    typedef cLeaf_s cLeaf_t;

    struct cNode_t
    {
        cplane_t* plane;
        int children[2];
    };

    struct cStaticModelWritable
    {
        unsigned __int16 nextModelInWorldSector;
    };

    struct cStaticModel_s
    {
        cStaticModelWritable writable;
        XModel* xmodel;
        contents_t contents;
        vec3_t origin;
        vec3_t invScaledAxis[3];
        vec3_t absmin;
        vec3_t absmax;
        DObjAnimMat* boneMtxs;
        int numBoneMtxs;
        ScrString_t targetname;
    };

    typedef cStaticModel_s cStaticModel_t;

    struct cmodel_t
    {
        vec3_t mins;
        vec3_t maxs;
        float radius;
        ClipInfo* info;
        cLeaf_t leaf;
    };

    enum rope_constraint_e : __int32
    {
        ROPE_PAIR_CONSTRAINT = 0x0,
        ROPE_WORLD_CONSTRAINT = 0x1,
        ROPE_DENTITY_CONSTRAINT = 0x2,
        ROPE_CENTITY_CONSTRAINT = 0x3,
    };

    struct constraint_t
    {
        vec3_t p;
        rope_constraint_e type;
        int entity_index;
        ScrString_t bone_name_hash;
        byte pi1;
        byte pi2;
    };

    struct par_t
    {
        vec3_t p;
        vec3_t p0;
        vec3_t p_prev;
        int flags;
    };

    struct rope_frame_verts_t
    {
        int num_verts;
        vec3_t v[60];
    };

    struct rope_client_verts_t
    {
        rope_frame_verts_t frame_verts[2];
        unsigned int frame_index;
    };

    struct rope_t
    {
        par_t m_particles[30];
        constraint_t m_constraints[35];
        int m_entity_anchors[3];
        int m_num_particles;
        int m_num_constraints;
        int m_num_entity_anchors;
        int m_num_draw_verts;
        rope_client_verts_t m_client_verts;
        vec3_t m_min;
        vec3_t m_max;
        vec3_t m_start;
        vec3_t m_end;
        qboolean m_in_use;
        qboolean m_visible;
        qboolean m_dist_constraint;
        int m_flags;
        Material* m_material;
        float m_seglen;
        float m_length;
        float m_width;
        float m_scale;
        vec3_t m_force_scale;
        int m_health;
        int m_frame;
        int m_stable_count;
        int m_static_rope;
        int m_model;
        int m_slice_count;
    };

    struct clipMap_t
    {
        const char* name;
        qboolean isInUse;
        ClipInfo info;
        ClipInfo* pInfo;
        uint numStaticModels;
        cStaticModel_t* staticModelList;
        uint numNodes;
        cNode_t* nodes;
        uint numLeafs;
        cLeaf_t* leafs;
        uint vertCount;
        vec3_t* verts;
        int triCount;
        uint* triIndices;
        byte* triEdgeIsWalkable;
        int partitionCount;
        CollisionPartition* partitions;
        int aabbTreeCount;
        CollisionAabbTree* aabbTrees;
        uint numSubModels;
        cmodel_t* cmodels;
        int numClusters;
        int clusterBytes;
        byte* visibility;
        qboolean vised;
        MapEnts* mapEnts;
        cbrush_t* box_brush;
        cmodel_t box_model;
        DynEntityId originalDynEntCount;
        DynEntityId dynEntCount[4];
        DynEntityDef* dynEntDefList[2];
        DynEntityPose* dynEntPoseList[2];
        DynEntityClient* dynEntClientList[2];
        DynEntityServer* dynEntServerList[2];
        DynEntityColl* dynEntCollList[4];
        int num_constraints;
        PhysConstraint* constraints;
        int max_ropes;
        rope_t* ropes;
        ScrString_t miscModelTargetnameGroups[32];
        unsigned int checksum;
    };

    struct WeaponDef;
    struct WeaponAttachment;
    struct WeaponAttachmentUnique;
    struct TagFxSet;
    struct Objective;
    struct RumbleInfo;
    struct TracerDef;
    struct LaserDef;
    struct FlameTable;
    struct BeamDef;
    struct WeaponCamo;

    struct TagFxEntry
    {
        FxEffectDef* fx0;
        FxEffectDef* fx8[11];
        ScrString_t scr60;
        char unknown64[0xC];
    };

    struct TagFxSet
    {
        const char* name;
        unsigned int entryCount;
        char unknownC[4];
        TagFxEntry* entries;
    };

    struct WeaponAttachment
    {
        const char* name;
        const char* string8;
        char unknown10[0x1C8];
        const char* string1D8;
        char unknown1E0[0x40];
    };

    struct AttachmentUniqueCosmetic
    {
        char unknown0[0x8];
        AttachmentCosmeticVariant* cosmeticVariant8;
        CosmeticVariantModel models[2];
        CosmeticVariantModel models70[2];
        const char* stringD0;
        const char* stringD8;
        const char* stringE0;
        GfxImage* imageE8;
    };

    struct WeaponAttachmentUnique
    {
        const char* name;
        const char* string8;
        const char* string10;
        GfxImage* image18;
        GfxImage* image20;
        char unknown28[0x18];
        const char* string40;
        char unknown48[0x8];
        const char* string50;
        char unknown58[0x8];
        ScrString_t* scr60;
        AttachmentUniqueCosmetic cosmetics[2];
        XModel** models248;
        XModel** models250;
        const char** strings258;
        const char** strings260;
        char unknown268[0xF0];
        WeaponCamo* camo358;
        char unknown360[0x20];
        GfxImage* image380;
        GfxImage* image388;
        char unknown390[0x28];
        const char** strings3B8;
        char unknown3C0[0x20];
        char* unknown3E0;
        char unknown3E8[0x38];
        const char* string420;
        const char* string428;
        const char* string430;
        const char* string438;
        const char* string440;
        const char* string448;
        const char* string450;
        const char* string458;
        const char* string460;
        const char* string468;
        const char* string470;
        const char* string478;
        const char* string480;
        const char* string488;
        const char* string490;
        const char* string498;
        const char* string4A0;
        const char* string4A8;
        const char* string4B0;
        const char* string4B8;
        const char* string4C0;
        const char* string4C8;
        const char* string4D0;
        const char* string4D8;
        const char* string4E0;
        const char* string4E8;
        const char* string4F0;
        const char* string4F8;
        const char* string500;
        const char* string508;
        const char* string510;
        const char* string518;
        char unknown520[0x8];
        FxEffectDef* fx528;
        FxEffectDef* fx530;
        char unknown538[0x18];
        TracerDef* tracer550;
        TracerDef* tracer558;
        LaserDef* laser560;
        LaserDef* laser568;
        char unknown570[0x2D0];
    };

    struct WeaponDef
    {
        const char* name;
        XModel* model8;
        XModel* model10;
        XModel* model18;
        XModel* model20;
        XModel* model28;
        ScrString_t scr30;
        ScrString_t scr34;
        ScrString_t scr38;
        ScrString_t scr3C;
        ScrString_t scr40;
        ScrString_t scr44;
        char unknown48[0x8];
        XModel* model50;
        const char* string58;
        AttachmentCosmeticVariant** cosmeticVariants60;
        char unknown68[0x228];
        XCam* xcam290;
        XCam* xcam298;
        XCam* xcam2A0;
        char unknown2A8[0x8];
        const char* string2B0;
        char unknown2B8[0x28];
        FxEffectDef* fx2E0;
        FxEffectDef* fx2E8;
        FxEffectDef* fx2F0;
        char unknown2F8[0x8];
        FxEffectDef* fx300;
        TagFxSet* tagFx308;
        FxEffectDef* fx310;
        TagFxSet* tagFx318;
        TagFxSet* tagFx320;
        char unknown328[0x28];
        SharedWeaponSounds* sounds350;
        const char* string358;
        const char* string360;
        const char* string368;
        const char* string370;
        const char* string378;
        const char* string380;
        const char* string388;
        const char* string390;
        const char* string398;
        const char* string3A0;
        const char* string3A8;
        const char* string3B0;
        const char* string3B8;
        const char* string3C0;
        const char* string3C8;
        const char* string3D0;
        const char* string3D8;
        const char* string3E0;
        const char* string3E8;
        const char* string3F0;
        const char* string3F8;
        const char* string400;
        const char* string408;
        const char* string410;
        const char* string418;
        const char* string420;
        const char* string428;
        const char* string430;
        const char* string438;
        const char* string440;
        const char* string448;
        const char* string450;
        const char* string458;
        const char* string460;
        char unknown468[0x68];
        TagFxSet* tagFx4D0[4];
        TagFxSet* tagFx4F0[4];
        GfxImage* image510;
        GfxImage* image518;
        GfxImage* image520;
        const char* string528;
        const char* string530;
        const char* string538;
        const char* string540;
        const char* string548;
        const char* string550;
        const char* string558;
        const char* string560;
        const char* string568;
        const char* string570;
        const char* string578;
        const char* string580;
        const char* string588;
        const char* string590;
        const char* string598;
        const char* string5A0;
        const char* string5A8;
        const char* string5B0;
        const char* string5B8;
        const char* string5C0;
        const char* string5C8;
        const char* string5D0;
        const char* string5D8;
        const char* string5E0;
        const char* string5E8;
        const char* string5F0;
        const char* string5F8;
        const char* string600;
        const char* string608;
        const char* string610;
        const char* string618;
        const char* string620;
        const char* string628;
        const char* string630;
        const char* string638;
        const char* string640;
        const char* string648;
        const char* string650;
        const char* string658;
        const char* string660;
        char unknown668[0x10];
        FxEffectDef* fx678;
        FxEffectDef* fx680;
        FxEffectDef* fx688;
        FxEffectDef* fx690;
        FxEffectDef* fx698;
        FxEffectDef* fx6A0;
        char unknown6A8[0x30];
        GfxImage* image6D8;
        GfxImage* image6E0;
        char unknown6E8[0x190];
        XModel* model878;
        XModel* model880;
        XModel* model888;
        XModel* model890;
        XModel* model898;
        XModel* model8A0;
        XModel* model8A8;
        XModel* model8B0;
        XModel* model8B8;
        char unknown8C0[0x8];
        GfxImage* image8C8;
        const char* string8D0;
        GfxImage* image8D8;
        char unknown8E0[0x8];
        GfxImage* image8E8;
        char unknown8F0[0x18];
        const char* string908;
        char unknown910[0xA4];
        ScrString_t scr9B4;
        char unknown9B8[0x30];
        const char* string9E8;
        const char* string9F0;
        const char* string9F8;
        const char* stringA00;
        const char* stringA08;
        const char* stringA10;
        char unknownA18[0x260];
        const char* stringC78;
        GfxImage* imageC80;
        GfxImage* imageC88;
        char unknownC90[0x28];
        const char* stringCB8;
        const char* stringCC0;
        char unknownCC8[0x8];
        const char* stringCD0;
        char unknownCD8[0x8];
        const char* stringCE0;
        char unknownCE8[0x8];
        const char* stringCF0;
        char unknownCF8[0x20];
        GfxImage* imageD18;
        ScrString_t scrD20;
        char unknownD24[0x1C];
        const char* stringD40;
        char unknownD48[0x1C0];
        GfxImage* imageF08;
        char unknownF10[0x8];
        GfxImage* imageF18;
        GfxImage* imageF20;
        char unknownF28[0x8];
        Objective* objectiveF30;
        Objective* objectiveF38;
        char unknownF40[0x10];
        const char* stringF50;
        const char* stringF58;
        char unknownF60[0xB0];
        XModel* model1010;
        XModel* model1018;
        char unknown1020[0x8];
        FxEffectDef* fx1028;
        FxEffectDef* fx1030;
        char unknown1038[0x8];
        FxEffectDef* fx1040;
        char unknown1048[0x8];
        FxEffectDef* fx1050;
        char unknown1058[0x8];
        FxEffectDef* fx1060;
        char unknown1068[0x8];
        FxEffectDef* fx1070;
        char unknown1078[0x8];
        FxEffectDef* fx1080;
        const char* string1088;
        const char* string1090;
        const char* string1098;
        const char* string10A0;
        const char* string10A8;
        const char* string10B0;
        const char* string10B8;
        const char* string10C0;
        char unknown10C8[0x80];
        const char* string1148;
        char unknown1150[0x48];
        char* unknown1198;
        char* unknown11A0;
        char unknown11A8[0x10];
        FxEffectDef* fx11B8;
        char unknown11C0[0x18];
        FxEffectDef* fx11D8;
        const char* string11E0;
        char unknown11E8[0x8];
        const char* string11F0;
        char unknown11F8[0xD8];
        const char* string12D0;
        const char* string12D8;
        char* unknown12E0;
        char* unknown12E8;
        char* unknown12F0;
        char* unknown12F8;
        unsigned int unknown1300Count;
        unsigned int unknown1304Count;
        char unknown1308[0x40];
        const char* string1348;
        const char* string1350;
        char unknown1358[0x28];
        const char* string1380;
        char unknown1388[0x28];
        char* unknown13B0;
        RumbleInfo* rumble13B8;
        RumbleInfo* rumble13C0;
        RumbleInfo* rumble13C8;
        RumbleInfo* rumble13D0;
        RumbleInfo* rumble13D8;
        RumbleInfo* rumble13E0;
        RumbleInfo* rumble13E8;
        TracerDef* tracer13F0;
        TracerDef* tracer13F8;
        TracerDef* tracer1400;
        LaserDef* laser1408;
        LaserDef* laser1410;
        char unknown1418[0x20];
        FlameTable* flameTable1438;
        FlameTable* flameTable1440;
        BeamDef* beam1448;
        BeamDef* beam1450;
        BeamDef* beam1458;
        BeamDef* beam1460;
        FxEffectDef* fx1468;
        FxEffectDef* fx1470;
        FxEffectDef* fx1478[3];
        char unknown1490[0x40];
        FxEffectDef* fx14D0;
        FxEffectDef* fx14D8;
        FxEffectDef* fx14E0;
        FxEffectDef* fx14E8;
        FxEffectDef* fx14F0;
        FxEffectDef* fx14F8;
        FxEffectDef* fx1500;
        const char* string1508;
        WeaponCamo* camo1510;
        FxEffectDef* fx1518;
        ImpactFx* impactFx1520;
        ImpactFx* impactFx1528;
        ImpactFx* impactFx1530;
        ImpactFx* impactFx1538;
        SoundsImpactTable* impactSound1540;
        SoundsImpactTable* impactSound1548;
        SoundsImpactTable* impactSound1550;
        SoundsImpactTable* impactSound1558;
        char unknown1560[0x8];
        const char* string1568;
        char unknown1570[0x8];
        ScriptBundle* bundle1578;
        ScriptBundle* bundle1580;
        const char* string1588;
        char unknown1590[0x58];
        ScriptBundle* bundle15E8;
    };

    struct WeaponVariantDef
    {
        const char* name;
        const char* string8;
        char unknown10[0x8];
        WeaponDef* weapDef;
        const char* string20;
        const char* string28;
        const char* string30;
        WeaponAttachment** attachments38;
        WeaponAttachmentUnique** attachmentUniques40;
        const char** strings48;
        ScrString_t* scr50;
        XModel** models58;
        XModel** models60;
        const char** strings68;
        const char** strings70;
        char unknown78[0x158];
        const char* string1D0;
        const char* string1D8;
        char unknown1E0[0x8];
        const char* string1E8;
        char unknown1F0[0x98];
        GfxImage* image288;
        GfxImage* image290;
        GfxImage* image298;
        char unknown2A0[0x60];
    };

    struct ComLightTriggerData
    {
        int delayOn;
        int delayOff;
        int fadeIn;
        int fadeOut;
        ushort primaryLightIndex;
        bool reversed;
    };

    struct ComLightExploder
    {
        int nameHash;
        int triggerCount;
        ComLightTriggerData* triggerData;
    };

    enum LightType : __int32
    {
        LIGHT_TYPE_NONE = 0x0,
        LIGHT_TYPE_DIR = 0x1,
        LIGHT_TYPE_SPOT = 0x2,
        LIGHT_TYPE_OMNI = 0x4,
        LIGHT_TYPE_ALL_MASK = 0x7,
    };

    enum ShadowQuality : __int32
    {
        SHADOW_QUALITY_NONE = 0x1,
        SHADOW_QUALITY_SST_ONLY = 0x2,
        SHADOW_QUALITY_HARD = 0x3,
        SHADOW_QUALITY_PCSS = 0x4,
        SHADOW_QUALITY_INVALID = 0x0,
    };

    enum ShadowResolutionScaleType : __int32
    {
        SHADOW_DS_4_0X = 0x0,
        SHADOW_DS_2_0X = 0x1,
        SHADOW_DS_1_0X = 0x2,
        SHADOW_DS_0_5X = 0x3,
        SHADOW_DS_COUNT = 0x4,
    };

    enum ShadowUpdateType : __int32
    {
        SHADOW_UPDATE_ALWAYS_NOCACHE = 0x0,
        SHADOW_UPDATE_ALWAYS = 0x1,
        SHADOW_UPDATE_NEVER = 0x2,
    };

    struct GfxConfig_Light
    {
        vec4_t nonSunShadowTransform[4];
        LightType type;
        uint guid;
        vec3_t origin;
        float dAttenuation;
        vec3_t _color;
        float specScale;
        float cut_on;
        float cut_off;
        float near_edge;
        float far_edge;
        bool mCullingUseCutOffRadius;
        float mCullingFalloff;
        float mCullingCutoff;
        ShadowQuality shadowQuality;
        bool probeOnly;
        bool mExcludeNeverUpdateFromDedicated;
        bool mShadowUseFxAxis;
        float pcss_min;
        float pcss_max;
        float mShadowPenumbraRadius;
        ShadowUpdateType shadowUpdate;
        vec3_t wldDir;
        vec4_t wldClipPlanes[6];
        float spotRotation;
        float cosHalfFov;
        float cosHalfCull;
        float roundness;
        vec4_t superellipse;
        float ortho_effect;
        float orthoDist;
        float finalCosHalfFov;
        float bulbRadius;
        vec4_t bulbDirAndLength;
        uint lightPriority;
        float cullRadius;
        uint shadowPriority;
        ShadowResolutionScaleType mShadowResolutionScale;
        uint lightStateMask;
        bool exploderDisabled;
        float exploderFade;
        bool volumetric;
        bool volumetricCookies;
        uint volumetricSampleCount;
        float volumetricIntensityScale;
        vec4_t cookieTransform[2];
        char lightDefName[64];
        float cookieAngle;
        float cookieRotation;
        vec2_t cookieScale;
        vec2_t cookieScroll;
        vec2_t cookieOffset;
        vec3_t wldCullMin;
        vec3_t wldCullMax;
        int umbraId;
        vec3_t mAxisFromFx[3];
    };

    struct ComPrimaryLight
    {
        GfxConfig_Light config;
        int cookieIndex;
    };

    struct ComProbeTriggerData
    {
        int probeID;
        int volumeID;
        int delayOn;
        int delayOff;
        int fadeIn;
        int fadeOut;
        bool reversed;
    };

    struct ComProbeExploder
    {
        int nameHash;
        int triggerCount;
        ComProbeTriggerData* triggerData;
    };

    struct ComUmbraGate
    {
        const char* name;
        int umbraId;
        int gateIndex;
    };

    struct ComUmbraVolume
    {
        vec3_t min;
        vec3_t max;
    };

    struct ComWorldVolumeSet
    {
        const char* name;
        uint boundsCount;
        ComUmbraVolume* bounds;
        uint bounds2Count;
        ComUmbraVolume* bounds2;
        float unknown[6];
        uint indexCount;
        uint* indices;
    };

    struct ComWorld
    {
        const char* name;
        qboolean isInUse;
        uint primaryLightCount;
        ComPrimaryLight* primaryLights;
        uint lightExploderCount;
        ComLightExploder* lightExploders;
        uint sunVolumeCount;
        uint* sunVolumeProbeCount;
        uint probeCount;
        uint* probeGuids;
        uint probeExploderCount;
        ComProbeExploder* probeExploders;
        uint volumeSetCount;
        ComWorldVolumeSet* volumeSets;
        uint volumeSet2Count;
        ComWorldVolumeSet* volumeSets2;
        uint umbraGateCount;
        ComUmbraGate* umbraGates;
    };

    struct GfxBrushModelWritable
    {
        vec3_t mins;
        vec_t padding1;
        vec3_t maxs;
        int prevFrameBoneArrayOffset;
    };

    struct GfxBrushModel
    {
        GfxBrushModelWritable writable;
        vec3_t bounds[2];
        uint surfaceCount;
        uint startSurfIndex;
    };

    struct GfxCameraLens
    {
        uint32_t cFlags;
        float minfocalLength;
        float maxfocalLength;
        float minfstop;
        float maxfstop;
        float minfocusDistance;
        float maxfocusDistance;
        float opticalLength;
        float abbe;
        float distortionK1;
        float distortionK2;
        float distortionK3;
        float distortionKS;
        char name[32];
    };

    struct GfxAabbTree
    {
        vec3_t mins;
        vec3_t maxs;
        ushort childCount;
        ushort surfaceCount;
        ushort startSurfIndex;
        ushort smodelIndexCount;
        StaticModelIndex* smodelIndexes;
        intptr_t_0 childrenOffset;
    };

    struct DpvsPlane
    {
        vec4_t coeffs;
        byte side[3];
        byte pad;
    };

    struct GfxCell;

    struct GfxPortalWritable
    {
        bool isQueued;
        bool isAncestor;
        byte recursionDepth;
        byte hullPointCount;
        vec2_t* hullPoints;
        GfxPortal* queuedParent;
    };

    struct GfxPortal
    {
        GfxPortalWritable writable;
        DpvsPlane plane;
        GfxCell* cell;
        vec3_t* vertices;
        byte vertexCount;
        vec3_t hullAxis[2];
        vec3_t bounds[2];
    };

    struct GfxCell
    {
        vec3_t mins;
        vec3_t maxs;
        int aabbTreeCount;
        GfxAabbTree* aabbTree;
        int portalCount;
        GfxPortal* portals;
    };

    struct GfxConfig_LightAttenuationVolume
    {
        vec4_t planes[8];
        vec3_t color;
        uint planeCount;
    };

    struct GfxExposureVolume
    {
        int priority;
        vec3_t angles;
        int planeStart;
        int planeCount;
        float blends[6];
        uint16_t evmin[4];
        uint16_t evmax[4];
        uint16_t evcmp[4];
        float exposure[4];
        float adaptation[4];
        uint8_t bankMask;
    };

    struct GfxGenericVolume
    {
        int type;
        int planeStart;
        int planeCount;
    };

    struct GfxLightCorona
    {
        vec3_t origin;
        float radius;
        vec3_t color;
        float intensity;
    };

    struct GfxConfig_LitFogBank
    {
        float3 extcolor;
        float4 suncoloroverride;
        float basedist;
        float halfdist;
        float baseheight;
        float halfheight;
        float probebakelitfogdensityscaler;
        float distribution;
        float albedo;
        float densityScaler;
        float probeContributionScaler;
        float sunintensityscale;
        float maxlitsunfogdistance;
        float maxlitomnispotfogdistance;
    };

    struct GfxLitFogVolume
    {
        char __pad0[8];
        vec3_t mins;
        vec3_t maxs;
        vec3_t ambientColor;
        uint16_t control;
        uint16_t priority;
        uint scriptid;
        float fogtime;
        GfxConfig_LitFogBank bank[4];
    };

    struct GfxLutVolume
    {
        vec3_t mins;
        uint32_t control;
        vec3_t maxs;
        float blends[6];
        float lutTransitionTime;
        uint32_t lutIndex;
    };

    struct GfxConfig_SST
    {
        vec4_t wldToPinTransform[4];
        float2 dimensionInTiles;
        float inchesPerTexel;
        float spanInInches;
        float yaw;
        float pitch;
    };

    struct GfxStructuredBuffer
    {
        char pad[8];
    };

    struct GfxShadowTreeBuffer
    {
        byte* elements;
        uint32_t elementStrideBytes;
        uint32_t elementCount;
        GfxStructuredBuffer buffer;
        char unknown18[0x20];
    };

    enum StreamWrappedMode : __int8
    {
        SWM_RESIDENT = 0x0,
        SWM_STREAMED = 0x1,
    };

    enum StreamWrappedType : __int8
    {
        SWT_PROBE_ARRAY = 0x0,
        SWT_PROBE_VOLUME = 0x1,
        SWT_SST = 0x2,
        SWT_UNCOMP_SIEGE = 0x3,
        SWT_SKY_BOX = 0x4,
    };

    struct StreamWrappedBuffer
    {
        StreamWrappedHandle handle;
        XPakEntryInfo xpakEntry;
        const char* name;
        StreamWrappedType type;
        StreamWrappedMode mode;
        uint dataSize;
        byte* data;
    };

    struct GfxStreamedShadowTreeBuffer
    {
        StreamWrappedBuffer elements;
        uint32_t* mipByteOffsets;
        uint32_t* mipElementCounts;
        uint32_t totalElementCount;
        uint32_t mipCount;
        uint32_t mipDropTarget;
        uint32_t mipDropCurrent;
        GfxStructuredBuffer buffer;
        char unknown68[0x20];
        GfxShadowTreeBuffer* fallback;
    };

    typedef GfxStreamedShadowTreeBuffer* GfxStreamedShadowTreeBufferPtr;

    struct GfxOutdoorForState
    {
        GfxConfig_SST sst;
        GfxStreamedShadowTreeBufferPtr outdoorTree;
        float pitch;
        float yaw;
    };

    struct GfxOutdoorVolume
    {
        int planeStart;
        int planeCount;
        GfxOutdoorForState state[4];
    };

    struct GfxBoneArrayInfo
    {
        int boneArrayOffset;
        int prevFrameBoneArrayOffset;
    };

    struct GfxSceneDynModel : GfxBoneArrayInfo
    {
    };

    struct GfxVisArray
    {
        uint visDataCount;
        visdata_t* visData;
    };

    struct GfxSkyDynamicIntensity
    {
        float angle0;
        float angle1;
        float factor0;
        float factor1;
    };

    struct GfxGlobalLightSettings
    {
        float pitch;
        float yaw;
        float3 color;
        float intensity;
        float specScale;
        float penumbra_inches;
        char skyboxmodel[64];
        bool shadow;
        char __pad0[24];
        float ev;
        float evcmp;
        float evmin;
        float evmax;
        float sunCookieIntensity;
        char sunCookieLightDefName[64];
        float sunCookieScale;
        float sunCookieAngle;
        float sunCookieRotation;
        float2 sunCookieOffset;
        float2 sunCookieScroll;
        uint sunCookieIndex;
        float sunVolumetricCookieIntensity;
    };

    struct GfxConfig_Sun
    {
        float shadowSplitDistance;
        float shadowBiasScale;
        float transitionTime;
        bool streamLighting;
        uint lightStateMask;
        float3 globalProbeCenter;
        float3 globalProbeFill;
        uint maxGridDimension;
        uint3 gridDimensions;
        GfxGlobalLightSettings settings[4];
    };

    struct GfxExposureProbeBlend
    {
        vec3_t pos;
        vec3_t size;
        vec3_t blendMins;
        vec3_t blendMaxs;
        vec3_t angles;
        uint numFaces;
        vec4_t* faces;
        bool negative;
    };

    struct GfxExposureProbe
    {
        vec3_t pos;
        vec3_t size;
        vec3_t angles;
        float value;
        uint16_t dX;
        uint16_t dY;
        uint16_t dZ;
        uint16_t* pData;
        uint16_t numBlends;
        GfxExposureProbeBlend* blends;
        char unknown48[8];
    };

    struct GfxExposureGrid
    {
        uint32_t nProbe;
        float baseValue;
        GfxExposureProbe* pEprobe;
    };

    struct GfxMinMaxTree
    {
        int mip0Width;
        int mip0Height;
        float2 sstTexScale;
        uint sstMinMaxCount;
        ushort* sstMaxCPU;
        GfxImagePtr sstMaxGPU;
        float treeMax;
    };

    struct GfxConfig_SSTMultiRes
    {
        uint mipDrop;
        uint rootOffsets[3];
        GfxConfig_SST uniformMip;
    };

    struct GfxMultiResSST
    {
        GfxConfig_SSTMultiRes config;
        GfxStreamedShadowTreeBufferPtr shadowTree;
    };

    struct GfxProbeVolumeTextures
    {
        GfxImagePtr X;
        GfxImagePtr Y;
        GfxImagePtr Z;
        StreamWrappedBuffer* pixelData;
    };

    struct GfxConfig_ProbeBlend
    {
        float3 origin;
        float3 rotation[3];
        float3 size_min;
        float3 size_max;
        float3 blend_mins;
        float3 blend_maxs;
        uint faceCount;
        vec4_t faces[24];
        float blends[24];
        float3 cullOrigin;
        float cullRadius;
        float evcomp;
        bool negative;
    };

    struct GfxConfig_Probe
    {
        float3 origin;
        float3 rotation[3];
        float3 size_min;
        float3 size_max;
        float3 cullOrigin;
        float cullRadius;
        float resolution;
        uint grid_density;
        uint3 gridDim;
        float evcomp;
        float brightnessAdjust;
        float ao_range;
        float ao_strength;
        float ao_strength_double_sided;
        float ao_power;
        bool inpaint_occluded_rays;
        uint adaptQuality;
        uint planeCount;
        vec4_t wldClipPlanes[6];
        uint guid;
        bool isDynamic;
        bool isVolumetric;
        bool isOverride;
        uint debug_render_index_x;
        uint debug_render_index_y;
        uint debug_render_index_z;
        uint debug_render_phase;
        uint debugLineIndex;
    };

    struct GfxReflectionProbe
    {
        float exposure;
        vec3_t avgCubeColor;
        vec3_t volumeCoordMul;
        vec3_t volumeCoordAdd;
        uint16_t firstBlend;
        uint16_t numBlends;
        GfxConfig_Probe config;

        float exploderFade[2];
        bool exploderDisabled[2];
        int umbraId;
    };

    struct GfxReflectionProbeArray
    {
        StreamWrappedBuffer* pixelData;
        GfxImagePtr probeImages;
        GfxReflectionProbe* configs;
        GfxConfig_ProbeBlend* blends;
        uint localReflectionProbeCount;
        uint probeBlendsCount;
    };

    struct GfxSkyBoxImage
    {
        GfxImagePtr image;
        StreamWrappedBuffer pixelData;
    };

    struct GfxSkyBox
    {
        XModelPtr model;
        float rotation;
        float size;
        GfxSkyBoxImage* image;
    };

    struct GfxVBLOOMGPU
    {
        vec4_t vRGB1;
        vec4_t vLUM1;
        vec4_t vRGB2;
        vec4_t vLUM2;
        vec4_t vRGB3;
        vec4_t vLUM3;
        vec4_t vRGB4;
        vec4_t vLUM4;
        vec4_t vRGB5;
        vec4_t vLUM5;
        vec4_t vLIB;
        vec4_t vLIW;
        vec4_t vLIG;
        vec4_t vLOB;
        vec4_t vLOW;
        vec4_t vMXR;
        vec4_t vMXG;
        vec4_t vMXB;
        char nLVI[32];
    };

    struct GfxVCOLORGPU
    {
        vec4_t vLumaM;
        vec4_t vRangeM;
        vec4_t vRangeA;
        vec4_t vMtxSR;
        vec4_t vMtxSG;
        vec4_t vMtxSB;
        vec4_t vMtxMR;
        vec4_t vMtxMG;
        vec4_t vMtxMB;
        vec4_t vMtxHR;
        vec4_t vMtxHG;
        vec4_t vMtxHB;
        vec4_t vMixR;
        vec4_t vMixG;
        vec4_t vMixB;
        char nLVI[32];
    };

    struct GfxSunVolume
    {
        int planeStart;
        int planeCount;
        uint lightExportFlags;
        uint lightingStateMask;
        GfxConfig_Sun sun;
        GfxMultiResSST multiResSST[4];
        GfxMinMaxTree sstMinMaxs[4];
        uint lightCount;
        ushort* lights;
        GfxReflectionProbeArray reflectionProbes[4];
        GfxProbeVolumeTextures probeVolumes[4];
        GfxSkyBox skyboxes[4];
        GfxExposureGrid exposureGrid[4];
        uint16_t idxLUT;
        uint16_t idxSKY;
        GfxVBLOOMGPU vbloomSUN[4];
        GfxVCOLORGPU vcolorSUN[4];
    };

    struct GfxUmbraParameterVolume
    {
        vec3_t min;
        vec3_t max;
        int priority;
        float distanceScale;
        float accurateOcclusionThreshold;
        int minimumContributionThreshold;
    };

    struct GfxUmbraTome
    {
        uint tomeSize;
        byte16* tome;
        void* tomePtr;
        uint numParameterVolumes;
        GfxUmbraParameterVolume* parameterVolumes;
    };

    struct GfxVolumeDecal
    {
        vec3_t localToWld[4];
        vec3_t wldToLocal[4];
        vec3_t halfExtents;
        vec3_t edgeFeather;
        vec4_t revealTextureUV;
        vec4_t uvBaseAndScale;
        Material* material;
        uint decalSort;
        float boundSphereRadius;
        float himipInvSqRadius;
        ScrString_t targetName;
        bool hidden;
    };

    struct GfxVolumePlane
    {
        vec4_t plane;
    };

    struct GfxWeatherGrimeVolume
    {
        int planeStart;
        int planeCount;
        bool enabled;
        float rain;
        float windDirection;
        float windSpeed;
        float weatherPitch;
        float weatherYaw;
        float weatherTiling;
        vec3_t weatherTint;
        vec3_t weatherTint2;
        char __pad0[8];
        GfxImage* weatherGlossMap;
        GfxImage* weatherColorMap;
        GfxImage* weatherNormalMap;
        GfxImage* weatherGlossMap2;
        GfxImage* weatherColorMap2;
        GfxImage* weatherNormalMap2;
    };

    struct GfxVisDynamic
    {
        GfxVisArray visArray[2];
    };

    struct GfxWorldDpvsDynamic
    {
        uint dynEntClientCount[2];
        GfxVisDynamic dynEntVisData[4];
        GfxVisDynamic umbraDynEntVisData;
    };

    struct GfxWorldDpvsPlanes
    {
        int cellCount;
        cplane_t* planes;
        uint* nodes;
        uint* sceneEntCellBits;
    };

    struct GfxPackedPlacement
    {
        vec3_t origin;
        vec3_t axis[3];
        float scale;
    };

    struct GfxStaticModelBone
    {
        vec4_t m[3];
        vec4_t extra;
    };

    struct GfxStaticModelDrawInst
    {
        GfxPackedPlacement placement;
        vec3_t center;
        vec3_t mins;
        vec3_t maxs;
        XModel* model;
        uint16_t flags;
        int16_t umbraGateId;
        float invScaleSq;
        uint smid;
        ScrString_t targetname;
        byte hidden;
        GfxStaticModelBone* posedBones;
        uint numPosedBones;
        float scaledRadius;

        union
        {

            void* sanim;
        };

        XModelLod cachedLod[4];
    };

    struct srfTriangles_t
    {
        vec3_t mins;
        int vertexDataOffset0;
        vec3_t maxs;
        int vertexDataOffset1;
        int firstVertex;
        vec_t himipRadiusInvSq;
        unsigned __int16 vertexCount;
        unsigned __int16 triCount;
        int baseIndex;
    };

    struct GfxSurface
    {
        srfTriangles_t tris;
        vec3_t bounds[2];
        Material* material;
        byte flags;
        byte decalSort;
        char __pad0[14];
    };

    struct GfxWorldDpvsStatic
    {
        int smodelUpdateFrame;
        uint smodelCount;
        uint staticSurfaceCount;
        uint gbufferSurfsBegin;
        uint gbufferSurfsEnd;
        uint gbufferDecalSurfsBegin;
        uint gbufferDecalSurfsEnd;
        uint litForwardSurfsBegin;
        uint litForwardSurfsEnd;
        uint litTransSurfsBegin;
        uint litTransSurfsEnd;
        GfxVisArray smodelVisData[4];
        GfxVisArray surfaceVisData[4];
        GfxVisArray volDecalVisData[4];
        GfxVisArray smodelVisDataCameraSaved;
        GfxVisArray surfaceVisDataCameraSaved;
        ushort* sortedSurfIndex;
        ushort* umbraIdToSmodelIndex;
        uint semiStaticModelCount;
        uint fullyStaticModelCount;
        ushort* semiStaticModelList;
        ushort* fullyStaticModelList;
        GfxSurface* surfaces;
        GfxStaticModelDrawInst* smodelDrawInsts;
        GfxSortKey* surfaceMaterials;
        GfxVisArray surfaceCastsSunShadow;
        GfxVisArray surfaceCastsShadow;
        GfxVisArray smodelCastsShadow;
    };

    struct GfxIndexBuffer
    {
        char pad[8];
    };

    struct GfxVertexBuffer
    {
        char pad[8];
    };

    struct GfxWorldVertexData0
    {
        byte* data;
        GfxVertexBuffer vb;
    };

    struct GfxWorldVertexData1
    {
        byte* data;
        GfxVertexBuffer vb;
    };

    struct GfxWorldDraw
    {
        int cookieCount;
        GfxImagePtr cookieArray;
        uint vertexCount;
        uint vertexDataSize0;
        GfxWorldVertexData0 vd0;
        uint vertexDataSize1;
        GfxWorldVertexData1 vd1;
        int indexCount;
        r_index_t* indices;
        GfxIndexBuffer indexBuffer;
    };

    struct GfxWorldFogModifierVolume
    {
        uint32_t control;
        uint16_t minX;
        uint16_t minY;
        uint16_t minZ;
        uint16_t maxX;
        uint16_t maxY;
        uint16_t maxZ;
        uint32_t controlEx;
        float transitionTime;
        float depthScale;
        float heightScale;
        vec4_t colorAdjust;
    };

    struct GfxConfig_FogBank
    {
        float3 _fogcolor;
        float fogopacity;
        float fogintensity;
        float basedist;
        float halfdist;
        float baseheight;
        float halfheight;
        float skyhalfheightoffset;
        float probebakeworldfogdensityscaler;
        float3 _sunfogcolor;
        float sunfogopacity;
        float sunfogintensity;
        float sunfoginner;
        float sunfogouter;
        float sunPitchOffset;
        float sunYawOffset;
        float3 _atmospherefogcolor;
        float atmospherefogdensity;
        float3 _atmospherehazecolor;
        float atmospherehazebasedist;
        float atmospherehazefadedist;
        float atmospherehazedensity;
        float atmospherehazespread;
        float atmosphereinscatterstrength;
        float atmosphereextinctionstrength;
        float atmospheresunstrength;
        float atmospherepbramount;
        float worldfogskysize;
    };

    struct GfxWorldFogVolume
    {
        int planeStart;
        int planeCount;
        vec3_t mins;
        vec3_t maxs;
        float fogTransitionTime;
        uint32_t controlEx;
        uint lightingStateMask;
        char __pad0[4];
        GfxConfig_FogBank bank[4];
    };

    struct GfxStreamingAabbTree
    {
        vec4_t mins;
        vec4_t maxs;
        float maxStreamingDistance;
        unsigned int firstItem;
        unsigned __int16 firstChild;
        unsigned __int16 childCount;
        unsigned __int16 smodelCount;
        unsigned __int16 surfaceCount;
    };

    struct GfxWorldStreamInfo
    {
        int aabbTreeCount;
        GfxStreamingAabbTree* aabbTrees;
        int leafRefCount;
        int* leafRefs;
    };

    struct GfxInteractiveWaveWaterEntry20
    {
        uint64_t* data;
        unsigned int count;
        char unknownC[0x14];
    };

    struct GfxInteractiveWaveWaterEntry30
    {
        uint64_t* data;
        unsigned int count;
        char unknownC[0x1C];
        const char* name;
    };

    struct GfxInteractiveWaveWaterData
    {
        char unknown0[0x1C];
        unsigned int unknown20Count;
        char* unknown20;
        unsigned int unknown30Count;
        char unknown2C[4];
        GfxInteractiveWaveWaterEntry20* unknown30;
        unsigned int unknown40Count;
        char unknown3C[4];
        GfxInteractiveWaveWaterEntry30* unknown40;
        Material* material;
        const char* name;
        char unknown58[0x30];
    };

    struct GfxInteractiveWaveWaterName
    {
        char unknown0[0x40];
        const char* name;
    };

    struct GfxInteractiveWaveWater
    {
        GfxInteractiveWaveWaterData unknown0;
        unsigned int unknown90Count;
        char unknown8C[4];
        GfxInteractiveWaveWaterName* unknown90;
        char unknown98[0x28];
    };

    struct GfxWorldWaterDisk
    {
        int totalWaterCount;
        int interactiveWaveWaterCount;
        GfxInteractiveWaveWater* interactiveWaveWaters;
        int gridMemSize;
        int gridCount;
        byte* gridMem;
    };

    struct MaterialMemory
    {
        Material* material;
        int memory;
    };

    struct Occluder
    {
        uint flags;
        char name[16];
        vec3_t points[4];
    };

    struct SiegeAutoPlay
    {
        uint smid;
        uint worldSanimIndex;
        float timeOffset;
        ScrString_t shotName;
        uint16_t flags;
    };

    struct WorldSpawnConfig
    {

        float fogTransitionTime;
        GfxConfig_FogBank defaultFog;
        uint32_t expEvAuto;
        uint16_t numSpotShadowSlices;
        uint16_t numOmniShadowSlices;
    };

    struct SAnimUnknown10
    {
        char* unknown0;
        uint16_t* unknown8;
        uint16_t* unknown10;
        char* unknown18;
        char* unknown20;
        char* unknown28;
        unsigned int unknown0Count;
        unsigned int unknown8Count;
        unsigned int unknown10Count;
        char unknown3C[4];
    };

    struct SAnimUnknown8
    {
        StreamWrappedBuffer stream;
        char unknown40[0x48];
    };

    struct SAnimUnknown18
    {
        char unknown0[8];
        ScrString_t name;
    };

    struct SAnimUnknown20
    {
        char unknown0[0x10];
        ScrString_t unknown10[3];
    };

    struct SAnim
    {
        const char* name;
        SAnimUnknown8* unknown8;
        SAnimUnknown10* unknown10;
        SAnimUnknown18* unknown18;
        SAnimUnknown20* unknown20;
        char unknown28[0x2C];
        unsigned int unknown28Count;
        char unknown58[8];
        ScrString_t unknown60;
        char unknown64[2];
        uint16_t unknown18Count;
        char unknown68[4];
        uint16_t unknown20Count;
        char unknown6E[2];
    };

    struct GfxWorld
    {
        const char* name;
        const char* baseName;
        int planeCount;
        int nodeCount;
        int surfaceCount;
        GfxWorldStreamInfo streamInfo;
        WorldSpawnConfig worldSpawnConfig;
        uint coronaCount;
        GfxLightCorona* coronas;
        uint sunVolumeCount;
        GfxSunVolume* sunVolumes;
        uint sunVolumePlanesCount;
        vec4_t* sunVolumePlanes;
        uint outdoorVolumeCount;
        GfxOutdoorVolume* outdoorVolumes;
        uint outdoorVolumePlanesCount;
        vec4_t* outdoorVolumePlanes;
        uint exposureVolumeCount;
        GfxExposureVolume* exposureVolumes;
        uint exposureVolumePlaneCount;
        vec4_t* exposureVolumePlanes;
        uint worldFogVolumeCount;
        GfxWorldFogVolume* worldFogVolumes;
        uint worldFogVolumePlaneCount;
        vec4_t* worldFogVolumePlanes;
        uint worldFogModifierVolumeCount;
        GfxWorldFogModifierVolume* worldFogModifierVolumes;
        uint worldFogModifierVolumePlaneCount;
        GfxVolumePlane* worldFogModifierVolumePlanes;
        uint lutVolumeCount;
        GfxLutVolume* lutVolumes;
        uint lutVolumePlaneCount;
        GfxVolumePlane* lutVolumePlanes;
        uint weatherGrimeVolumeCount;
        GfxWeatherGrimeVolume* weatherGrimeVolumes;
        uint weatherGrimeVolumePlaneCount;
        vec4_t* weatherGrimeVolumePlanes;
        uint genericVolumeCount;
        GfxGenericVolume* genericVolumes;
        uint genericVolumePlaneCount;
        vec4_t* genericVolumePlanes;
        uint unknown1F0Count;
        char* unknown1F0;
        uint unknown200Count;
        vec4_t* unknown200;
        uint attenuationVolumeCount;
        GfxConfig_LightAttenuationVolume* attenuationVolumes;
        GfxSkyDynamicIntensity skyDynIntensity;
        GfxWorldDpvsPlanes dpvsPlanes;
        int cellBitsCount;
        GfxCell* cells;
        GfxWorldDraw draw;
        int modelCount;
        GfxBrushModel* models;
        vec3_t mins;
        vec3_t maxs;
        unsigned int checksum;
        int materialMemoryCount;
        MaterialMemory* materialMemory;
        uint* cellCasterBits;
        GfxSceneDynModel* sceneDynModel;
        GfxWorldDpvsStatic dpvs;
        GfxWorldDpvsDynamic dpvsDyn;
        const Material* coronaMaterial;
        const Material* ropeMaterial;
        const Material* lutMaterial;
        const Material* lutMaterialALT;
        uint numOccluders;
        Occluder* occluders;
        uint lightingFlags;
        int lightingQuality;
        int umbraNumTomes;
        GfxUmbraTome* umbraTomes;

        bool umbraTomeIncludesLightsAndFx;
        int umbraNumTomes2;
        GfxUmbraTome* umbraTomes2;
        uint numSiegeAnims;
        SAnim** siegeAnims;
        uint numSiegeAnimsAutoPlay;
        SiegeAutoPlay* siegeAnimsAutoPlay;
        uint lensPackCount;
        GfxCameraLens* lensPackData;
        uint litFogVolumeCount;
        GfxLitFogVolume* litFogVolumes;
        uint unknown5C0Count;
        char* unknown5C0;
        uint volumeDecalCount;
        GfxVolumeDecal* volumeDecals;
        GfxImagePtr volumeDecalRevealTexture;
        GfxWorldWaterDisk water;
        char unknown600[0x1010];
        unsigned int unknown1618Count;
        char unknown1614[0x4];
        char* unknown1618;
        unsigned int unknown1628Count;
        char unknown1624[0x4];
        char* unknown1628;
        unsigned int unknown1638Count;
        char unknown1634[0x4];
        char* unknown1638;
        GfxVBLOOMGPU vbloom[4];
        unsigned int unknown1B48Count;
        char unknown1B44[0x4];
        char* unknown1B48;
        unsigned int unknown1B58Count;
        char unknown1B54[0x4];
        char* unknown1B58;
        unsigned int unknown1B68Count;
        char unknown1B64[0x4];
        char* unknown1B68;
        char unknown1B70[0x10];
        unsigned int unknown1B88Count;
        char unknown1B84[0x4];
        char* unknown1B88;
        unsigned int unknown1B98Count;
        char unknown1B94[0x4];
        char* unknown1B98;
        unsigned int unknown1BA8Count;
        char unknown1BA4[0x4];
        char* unknown1BA8;
        GfxVCOLORGPU vcolor[4];
        unsigned int unknown1FF8Count;
        char unknown1FF4[0x4];
        char* unknown1FF8;
        unsigned int unknown2008Count;
        char unknown2004[0x4];
        char* unknown2008;
        unsigned int unknown2018Count;
        char unknown2014[0x4];
        char* unknown2018;
        unsigned int unknown2028Count;
        char unknown2024[0x4];
        char* unknown2028;
        unsigned int unknown2038Count;
        char unknown2034[0x4];
        char* unknown2038;
    };

    struct GfxLightDef
    {
        const char* name;
        float angle;
        float rotation;
        float2 offset;
        float2 scroll;
        GfxImage* gfxImage;
    };

    struct VehicleDefUnknown850
    {
        char unknown0[0xB8];
        const char* unknownB8;
        char unknownC0[0xB8];
    };

    struct VehicleDef
    {
        const char* name;
        char unknown8[0x4];
        ScrString_t unknownC;
        ScrString_t unknown10;
        ScrString_t unknown14;
        ScrString_t unknown18;
        char unknown1C[0xA4];
        ScrString_t unknownC0;
        char unknownC4[0x15C];
        const char* unknown220;
        char unknown228[0x30];
        const char* unknown258[4];
        char unknown278[0xC8];
        const char* unknown340[7];
        char unknown378[0x20];
        const char* unknown398[3];
        char unknown3B0[0x10];
        const char* unknown3C0;
        char unknown3C8[0x8];
        VehicleSoundDef* soundDef;
        char unknown3D8[0x8];
        const char* unknown3E0;
        char unknown3E8[0x14];
        ScrString_t unknown3FC[4];
        ScrString_t unknown40C[4];
        char unknown41C[0x40];
        ScrString_t unknown45C;
        ScrString_t unknown460[4];
        XModel* unknown470[4];
        ScrString_t unknown490[4];
        XModel* unknown4A0[4];
        ScrString_t unknown4C0[4];
        char unknown4D0[0x4];
        ScrString_t unknown4D4[4];
        char unknown4E4[0x24];
        XModel* unknown508;
        XModel* unknown510;
        XModel* unknown518;
        XModel* unknown520;
        char unknown528[0x8];
        FxEffectDef* unknown530;
        ScrString_t unknown538;
        ScrString_t unknown53C;
        VehicleFxDef* fxDef;
        FxEffectDef* unknown548;
        ScrString_t unknown550;
        char unknown554[0x4];
        const char* unknown558;
        FxEffectDef* unknown560[4];
        ScrString_t unknown580[4];
        char unknown590[0x10];
        const char* unknown5A0;
        char unknown5A8[0x10];
        const char* unknown5B8;
        char unknown5C0[0x40];
        const char* unknown600;
        Material* unknown608;
        ScrString_t unknown610;
        char unknown614[0x4];
        const char* unknown618;
        char unknown620[0x8];
        const char* unknown628;
        char unknown630[0x8];
        const char* unknown638;
        char unknown640[0x8];
        const char* unknown648;
        char unknown650[0x8];
        const char* unknown658;
        char unknown660[0x8];
        const char* unknown668;
        char unknown670[0x8];
        const char* unknown678;
        char unknown680[0x8];
        const char* unknown688;
        char unknown690[0x8];
        const char* unknown698;
        char unknown6A0[0x8];
        const char* unknown6A8;
        char unknown6B0[0x8];
        const char* unknown6B8;
        char unknown6C0[0x8];
        const char* unknown6C8;
        char unknown6D0[0x8];
        const char* unknown6D8;
        char unknown6E0[0x28];
        RumbleInfo* unknown708;
        char unknown710[8];
        RumbleInfo* unknown718;
        RumbleInfo* unknown720;
        char unknown728[0x128];
        VehicleDefUnknown850 unknown850;
        char unknown9C8[0x10];
        ScriptBundle* unknown9D8;
        ScriptBundle* unknown9E0;
        ScriptBundle* unknown9E8;
        ScriptBundle* unknown9F0;
        AnimStateMachine* animStateMachine;
        AnimSelectorTableSet* animSelectorTableSet;
        AnimMappingTable* animMappingTable;
        char unknownA10[0x50];
        const char* unknownA60;
        char unknownA68[0x18];
        SurfaceSoundDef* surfaceSoundDef;
        SurfaceFxTable* surfaceFxTable;
        DestructibleDef* destructibleDef;
        GfxImage* unknownA98;
        char unknownAA0[0x8];
    };

    struct EntityFxImpact
    {
        FxEffectDef* fx[6];
    };

    struct EntityFxImpacts
    {
        const char* name;
        EntityFxImpact impacts[11];
    };

    struct ScriptBundleList
    {
        const char* name;
        char unknown8[4];
        ScrString_t unknownC;
        unsigned int bundleCount;
        char unknown14[4];
        ScriptBundle** bundles;
    };

    struct Objective
    {
        const char* name;
        int type;
        char unknownC[0x24];
        GfxImage* unknown30;
        const char* unknown38;
        const char* unknown40;
        const char* unknown48;
        GfxImage* unknown50;
        const char* unknown58;
        unsigned int kvpCount;
        char unknown64[4];
        ScriptBundleKVP* kvps;
    };

    struct ObjectiveList
    {
        const char* name;
        unsigned int objectiveCount;
        char unknownC[4];
        Objective** objectives;
    };

    struct ImpactFx
    {
        const char* name;
        SurfaceFxTable* surfaceFxTable;
        EntityFxImpacts* entityFxImpacts;
    };

    struct TracerDef
    {
        const char* name;
        char unknown8[8];
        Material* material;
        char unknown18[0x80];
    };

    struct WeaponCamoBaseMaterial
    {
        Material* material;
        GfxImage* image;
    };

    struct WeaponCamoMaterial
    {
        char unknown0[8];
        Material* material;
        char unknown10[0x20];
        GfxImage* image;
        char unknown38[0x10];
    };

    struct WeaponCamoMaterialSet
    {
        uint16_t baseMaterialCount;
        char unknown2[6];
        WeaponCamoBaseMaterial* baseMaterials;
        char unknown10[8];
        WeaponCamoMaterial materials[3];
        char unknownF0[0x48];
    };

    struct WeaponCamoSet
    {
        unsigned int materialSetCount;
        char unknown4[4];
        WeaponCamoMaterialSet* materialSets;
    };

    struct WeaponCamo
    {
        const char* name;
        WeaponCamoSet* camoSets;
        unsigned int camoSetCount;
        char unknown14[4];
    };

    struct Medal
    {
        const char* name;
        const char* unknown8;
        GfxImage* images[4];
    };

    struct MedalTable
    {
        const char* name;
        unsigned int medalCount;
        char unknownC[4];
        Medal** medals;
    };

    struct PlayerSounds
    {
        const char* name;
        SurfaceSoundDef* unknown8[5];
        char unknown30[0x18];
        SurfaceSoundDef* unknown48[5];
        char unknown70[0x160];
        SurfaceSoundDef* unknown1D0[14];
        SurfaceSoundDef* unknown240[5];
        char unknown268[8];
        SurfaceSoundDef* unknown270;
        char unknown278[0x160];
        SurfaceSoundDef* unknown3D8[14];
    };

    struct LaserDef
    {
        const char* name;
        Material* material;
        char unknown10[0x28];
        FxEffectDef* effect;
        char unknown40[0x30];
    };

    struct PlayerFx
    {
        const char* name;
        FxEffectDef* unknown8;
        SurfaceFxTable* surfaceFxTables[9];
        FxEffectDef* unknown58[8];
    };

    struct FlameTable
    {
        char unknown0[0x1B0];
        const char* name;
        Material* materials[8];
        const char* unknown1F8[4];
    };

    struct CustomizationTableColor
    {
        const char* name;
        const char* unknown8;
        char unknown10[0x10];
        unsigned int materialSetCount;
        char unknown24[4];
        WeaponCamoMaterialSet* materialSets;
    };

    struct CustomizationColorSet
    {
        unsigned int colorCount;
        char unknown4[4];
        CustomizationTableColor** colors;
    };

    struct CustomizationOption
    {
        const char* name;
        const char* unknown8;
        GfxImage* image;
        XModel* models[11];
        unsigned int colorSetCount;
        char unknown74[4];
        CustomizationColorSet* colorSets;
        char unknown80[8];
        ScriptBundle* scriptBundle;
        PlayerFx* playerFx;
        char unknown98[4];
        unsigned int kvpCount;
        ScriptBundleKVP* kvps;
    };

    struct CustomizationCharacter
    {
        const char* unknown0[6];
        ScriptBundle* scriptBundle;
        GfxImage* unknown38;
        const char* unknown40[6];
        GfxImage* unknown70;
        GfxImage* unknown78;
        const char* unknown80[2];
        const char* unknown90[2];
        GfxImage* unknownA0;
        unsigned int unknownA8Count;
        char unknownAC[4];
        CustomizationOption* unknownB0;
        unsigned int unknownB8Count;
        char unknownBC[4];
        CustomizationOption* unknownC0;
        char unknownC8[8];
        const char* unknownD0;
        XCam* xcam;
        XAnimParts* anim;
        XModel* unknownE8;
        unsigned int kvpCount;
        char unknownF4[4];
        ScriptBundleKVP* kvps;
        PlayerSounds* playerSounds;
        PlayerFx* playerFx;
        FootstepTableDef* footstepTables[5];
        XModel* unknown138;
        XModel* unknown140;
        const char* unknown148;
        const char* unknown150;
        char unknown158[8];
        const char* unknown160[12];
    };

    struct CustomizationHead
    {
        const char* name;
        const char* unknown8;
        GfxImage* image;
        XModel* model;
        char unknown20[4];
        unsigned int kvpCount;
        ScriptBundleKVP* kvps;
    };

    struct CustomizationTable
    {
        const char* name;
        unsigned int characterCount;
        char unknownC[4];
        CustomizationCharacter* characters;
        unsigned int headCount;
        char unknown1C[4];
        CustomizationHead* heads;
    };

    struct CustomizationFeImages
    {
        GfxImage* unknown0[6];
        GfxImage* unknown30[2];
        GfxImage* unknown40[2];
        GfxImage* unknown50[5];
    };

    struct CustomizationTableFeImages
    {
        const char* name;
        unsigned int imageSetCount;
        char unknownC[4];
        CustomizationFeImages* imageSets;
    };

    struct BeamDef
    {
        const char* name;
        Material* unknown8;
        Material* unknown10;
        char unknown18[0x258];
        FxEffectDef* effects[5];
        const char* unknown298;
        const char* unknown2A0;
        char unknown2A8[8];
    };

    struct MapTableEntry
    {
        const char* unknown0;
        char unknown8[8];
        const char* unknown10[6];
        const char* unknown40[3];
        GfxImage* unknown58;
        const char* unknown60;
        GfxImage* unknown68;
        GfxImage* unknown70;
        char unknown78[8];
        const char* unknown80[3];
        ObjectiveList* objectiveList;
        const char* unknownA0;
        ScriptBundleList* scriptBundleList;
        const char* unknownB0;
        char unknownB8[0x10];
        const char* unknownC8;
        GfxImage* unknownD0;
        char unknownD8[0xC];
        unsigned int kvpCount;
        ScriptBundleKVP* kvps;
        char unknownF0[8];
    };

    struct MapTable
    {
        const char* name;
        unsigned int entryCount;
        char unknownC[4];
        MapTableEntry* entries;
        char unknown18[0x10];
    };

    struct StreamerHintName
    {
        const char* name;
        char unknown8[0x10];
    };

    struct StreamerHintEntry
    {
        char unknown0[0x14];
        unsigned int unknown18Count;
        uint64_t* unknown18;
        unsigned int unknown28Count;
        char unknown24[4];
        uint16_t* unknown28;
        unsigned int unknown38Count;
        char unknown34[4];
        uint64_t* unknown38;
    };

    struct StreamerHint
    {
        const char* name;
        unsigned int nameCount;
        char unknownC[4];
        StreamerHintName* names;
        unsigned int entryCount;
        char unknown1C[4];
        StreamerHintEntry* entries;
    };

    struct SoundPatch
    {
        const char* name;
        unsigned int elementCount;
        char unknownC[4];
        unsigned int* elements;
    };

    struct LocDmgTable
    {
        const char* name;
        char unknown8[0x58];
    };

    struct MapTableLoadingImages
    {
        const char* name;
        unsigned int imageCount;
        char unknownC[4];
        GfxImage** images;
    };

    struct BulletPenetrationTable
    {
        const char* name;
        char unknown8[0x1E0];
    };

    struct DDLHashTable
    {
        uint64_t* list;
        unsigned int count;
        char unknownC[4];
    };

    struct DDLMember
    {
        const char* name;
        char unknown8[8];
        uint8_t* unknown10;
        char unknown18[0x30];
    };

    struct DDLStruct
    {
        const char* name;
        char unknown8[4];
        unsigned int memberCount;
        DDLMember* members;
        DDLHashTable hashTableUpper;
        DDLHashTable hashTableLower;
    };

    struct DDLEnum
    {
        const char* name;
        unsigned int memberCount;
        char unknownC[4];
        const char** members;
        DDLHashTable hashTable;
    };

    struct DDLDef
    {
        const char* name;
        char unknown8[0x18];
        DDLStruct* structs;
        unsigned int structCount;
        char unknown2C[4];
        DDLEnum* enums;
        unsigned int enumCount;
        char unknown3C[4];
        DDLDef* next;
        char unknown48[0x18];
    };

    struct DDLRoot
    {
        const char* name;
        DDLDef* ddlDef;
    };

    struct LbColumnDef
    {
        const char* name;
        char unknown8[0x10];
        const char* unknown18;
        char unknown20[0x10];
        const char* unknown30;
        char unknown38[8];
    };

    struct LeaderboardDef
    {
        const char* name;
        char unknown8[4];
        unsigned int columnCount;
        char unknown10[0x10];
        LbColumnDef* columns;
        char unknown28[8];
    };

    struct CgMediaTable
    {
        const char* name;
        Material* materials8[67];
        GfxImage* images220[3];
        Material* materials238[2];
        GfxImage* images248[2];
        Material* materials258[5];
        GfxImage* image280;
        Material* materials288[14];
        SurfaceFxTable* surfaceFxTable;
        FxEffectDef* effects[23];
        char unknown3B8[0x68];
    };

    struct FontIconEntry
    {
        const char* name;
        char unknown8[8];
        Material* material;
        char unknown18[0x10];
    };

    struct FontIconAlias
    {
        char unknown0[0xC];
    };

    struct FontIcon
    {
        const char* name;
        unsigned int entryCount;
        unsigned int aliasCount;
        FontIconEntry* entries;
        FontIconAlias* aliases;
    };

    struct ComputeShaderStage
    {
        char unknown0[8];
        uint8_t* program;
        unsigned int programSize;
        char unknown14[0x10];
        unsigned int argCount;
        MaterialShaderArgument* args;
        char unknown30[8];
    };

    struct ComputeShader
    {
        const char* name;
        const char* unknown8;
        ComputeShaderStage stages[8];
    };

    struct MaterialComputeShaderSet
    {
        const char* name;
        unsigned int shaderCount;
        char unknownC[4];
        ComputeShader** shaders;
    };

    struct SndDriverGlobals
    {
        const char* name;
        unsigned int unknown10Count;
        char unknownC[4];
        uint8_t* unknown10;
        unsigned int unknown20Count;
        char unknown1C[4];
        uint8_t* unknown20;
        unsigned int unknown30Count;
        char unknown2C[4];
        uint8_t* unknown30;
        unsigned int unknown40Count;
        char unknown3C[4];
        uint8_t* unknown40;
        unsigned int unknown50Count;
        char unknown4C[4];
        uint8_t* unknown50;
        unsigned int unknown60Count;
        char unknown5C[4];
        uint8_t* unknown60;
        unsigned int unknown70Count;
        char unknown6C[4];
        uint8_t* unknown70;
    };

    struct StructuredTableCell
    {
        char unknown0[8];
        const char* string;
        char unknown10[8];
    };

    struct StructuredTableHeader
    {
        const char* name;
        char unknown8[8];
    };

    struct StructuredTable
    {
        const char* name;
        char unknown8[4];
        unsigned int columnCount;
        unsigned int rowCount;
        char unknown14[4];
        StructuredTableCell* cells;
        unsigned int* unknown20;
        StructuredTableHeader* headers;
        unsigned int* unknown30;
    };

    union XAssetHeader
    {
        PhysPreset* physPreset;
        PhysConstraints* physConstraints;
        DestructibleDef* destructibleDef;
        XAnimParts* xAnim;
        XModel* xModel;
        XModelMesh* xModelMesh;
        Material* material;
        MaterialComputeShaderSet* materialComputeShaderSet;
        MaterialTechniqueSet* techniqueSet;
        GfxImage* image;
        SndBank* soundBank;
        SoundPatch* soundPatch;
        clipMap_t* clipMap;
        ComWorld* comWorld;
        GameWorld* gameWorld;
        MapEnts* mapEnts;
        GfxWorld* gfxWorld;
        GfxLightDef* lightDef;
        FontIcon* fontIcon;
        LocalizeEntry* localize;
        WeaponVariantDef* weapon;
        CgMediaTable* cgMediaTable;
        PlayerSounds* playerSounds;
        PlayerFx* playerFx;
        SharedWeaponSounds* sharedWeaponSounds;
        WeaponAttachment* attachment;
        WeaponAttachmentUnique* attachmentUnique;
        WeaponCamo* weaponCamo;
        CustomizationTable* customizationTable;
        CustomizationTableFeImages* customizationTableFeImages;
        CustomizationTableColor* customizationTableColor;
        SndDriverGlobals* soundDriverGlobals;
        FxEffectDef* fx;
        TagFxSet* tagFxSet;
        NewLensflareDef* newLensflareDef;
        ImpactFx* impactFx;
        SoundsImpactTable* soundsImpactTable;
        AIType* aIType;
        Character* character;
        XModelAlias* xModelAlias;
        RawFile* rawFile;
        StringTable* stringTable;
        StructuredTable* structuredTable;
        LeaderboardDef* leaderboard;
        DDLRoot* dDL;
        Glasses* glasses;
        ScriptParseTree* script;
        KeyValuePairs* keyValuePairs;
        VehicleDef* vehicle;
        TracerDef* tracer;
        SurfaceFxTable* surfaceFxTable;
        SurfaceSoundDef* surfaceSoundDef;
        FootstepTableDef* footstepTable;
        EntityFxImpacts* entityFxImpacts;
        EntitySoundImpacts* entitySoundImpacts;
        VehicleFxDef* vehicleFxDef;
        VehicleSoundDef* vehicleSoundDef;
        ScriptBundle* scriptBundle;
        ScriptBundleList* scriptBundleList;
        RumbleInfo* rumbleInfo;
        BulletPenetrationTable* bulletPenetrationTable;
        LocDmgTable* locDmgTable;
        AimTable* aimTable;
        AnimSelectorTableSet* animSelectorTableSet;
        AnimMappingTable* animMappingTable;
        AnimStateMachine* animStateMachine;
        BehaviorTree* behaviorTree;
        BehaviorStateMachine* behaviorStateMachine;
        TTFDef* tTFDef;
        SAnim* sAnim;
        LightDescription* lightDescription;
        ShellshockParams* shellshockParams;
        XCam* xCam;
        BGCache* bGCache;
        TextureCombo* textureCombo;
        FlameTable* flameTable;
        BitField* bitField;
        AttachmentCosmeticVariant* attachmentCosmeticVariant;
        MapTable* mapTable;
        MapTableLoadingImages* mapTableLoadingImages;
        Medal* medal;
        MedalTable* medalTable;
        Objective* objective;
        ObjectiveList* objectiveList;
        NavMeshData* navMeshData;
        NavVolume* navVolume;
        LaserDef* laserDef;
        BeamDef* beamDef;
        StreamerHint* streamerHint;
        void* data;
    };

    struct ScriptStringList
    {
        int count;
        const char** strings;
    };

    struct XAsset
    {
        XAssetType type;
        XAssetHeader header;
    };

    struct XAssetList
    {
        ScriptStringList stringList;
        int dependCount;
        const char** depends;
        int assetCount;
        XAsset* assets;
    };
#ifndef __zonecodegenerator
} // namespace T7
#endif

#endif
