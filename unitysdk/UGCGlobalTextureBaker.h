#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/UnityEngine/MonoBehaviour.h"
#include "unitysdk/UnityEngine/RenderTextureFormat.h"

namespace UnityEngine { class ComputeShader; }
namespace UnityEngine { class RenderTexture; }
namespace UnityEngine { class Texture2D; }
namespace UnityEngine::Rendering { class CommandBuffer; }

#define UGCGLOBALTEXTUREBAKER_BAKE_OFFSET UNITYSDK_OFFSET(0xCDF29F0)
#define UGCGLOBALTEXTUREBAKER_CALCULATETERRAININFORMATION_OFFSET UNITYSDK_OFFSET(0xCDF2730)
#define UGCGLOBALTEXTUREBAKER_CREATERT_OFFSET UNITYSDK_OFFSET(0xCDF2AE0)
#define UGCGLOBALTEXTUREBAKER_DISPOSERT_OFFSET UNITYSDK_OFFSET(0xCDEFD70)
#define UGCGLOBALTEXTUREBAKER_ENSURERENDERTEXTUREWITHMIPS_OFFSET UNITYSDK_OFFSET(0xCDF2F10)
#define UGCGLOBALTEXTUREBAKER_ENSURERENDERTEXTURE_OFFSET UNITYSDK_OFFSET(0xCDF0490)
#define UGCGLOBALTEXTUREBAKER_GENERATEBEACHMASKTEXTURE_OFFSET UNITYSDK_OFFSET(0xCDF3D80)
#define UGCGLOBALTEXTUREBAKER_GENERATEOCEANMASKTEXTURE_OFFSET UNITYSDK_OFFSET(0xCDF0700)
#define UGCGLOBALTEXTUREBAKER_GENERATETERRAINBLOCKSTEXTURE_OFFSET UNITYSDK_OFFSET(0xCDF3230)
#define UGCGLOBALTEXTUREBAKER_MANUALBAKETEXTURE_OFFSET UNITYSDK_OFFSET(0xCDF28E0)
#define UGCGLOBALTEXTUREBAKER_ONDESTROY_OFFSET UNITYSDK_OFFSET(0xCDEFCD0)
#define UGCGLOBALTEXTUREBAKER_ONDISABLE_OFFSET UNITYSDK_OFFSET(0xCDF3B10)
#define UGCGLOBALTEXTUREBAKER_ONENABLE_OFFSET UNITYSDK_OFFSET(0xCDF4AA0)
#define UGCGLOBALTEXTUREBAKER_SETDATADIRTY_OFFSET UNITYSDK_OFFSET(0xCDF3BB0)
#define UGCGLOBALTEXTUREBAKER_UPDATE_OFFSET UNITYSDK_OFFSET(0xCDF3C50)
#define UGCGLOBALTEXTUREBAKER__CTOR_OFFSET UNITYSDK_OFFSET(0xCDF4A70)

inline static constexpr unsigned int UGCGlobalTextureBaker_TypeDefinitionIndex = 16357;

class UGCGlobalTextureBaker : public ::UnityEngine::MonoBehaviour
{
public:
	// static const ::System::Int32 WORK_GROUP_SIZE = 0x8; // 0x0
	::UnityEngine::ComputeShader* beachMaskComputeShader; // 0x20
	::UnityEngine::ComputeShader* oceanMaskComputeShader; // 0x28
	::UnityEngine::Texture2D* _terrainTileCornerTex; // 0x30
	::UnityEngine::RenderTexture* _computeRT1; // 0x38
	::UnityEngine::RenderTexture* _computeRT2; // 0x40
	::UnityEngine::RenderTexture* _computeRT1LowPrecision; // 0x48
	::UnityEngine::RenderTexture* _computeRT2LowPrecision; // 0x50
	::UnityEngine::RenderTexture* _beackMaskTexture; // 0x58
	::UnityEngine::RenderTexture* coastLineBlockTexture; // 0x60
	::UnityEngine::RenderTexture* _oceanPatchMap; // 0x68
	::UnityEngine::RenderTexture* _oceanMaskTexture; // 0x70
	::System::Int32 _sdfTextureWidth; // 0x78
	::System::Int32 _sdfTextureHeight; // 0x7C
	::System::Int32 _oceanPatchMapWidth; // 0x80
	::System::Int32 _oceanPatchMapHeight; // 0x84
	::System::Int32 _cellPerBlock; // 0x88
	::System::Byte _padding0[0x4];
	::UnityEngine::Rendering::CommandBuffer* _beachMaskCommandBuffer; // 0x90
	::UnityEngine::Rendering::CommandBuffer* _oceanMaskCommandBuffer; // 0x98
	::System::Single _cellWorldSize; // 0xA0
	::System::Boolean _isTerrainDataDirty; // 0xA4
	::System::Boolean noTerrain; // 0xA5
	::System::Byte _padding1[0x2];
	::System::Int32 beachGradientDistance; // 0xA8
	::System::Int32 oceanGradientDistance; // 0xAC
	::System::Boolean debugComputeEveryFrame; // 0xB0

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UGCGLOBALTEXTUREBAKER__CTOR_OFFSET))(this);
	}

	::System::Void OnDestroy()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UGCGLOBALTEXTUREBAKER_ONDESTROY_OFFSET))(this);
	}

	::System::Void EnsureRenderTexture(::UnityEngine::RenderTexture*& AC56E011A0135032, ::System::Int32 A3E33A54D93E6797, ::System::Int32 FD358CE667466C93, ::UnityEngine::RenderTextureFormat FE25F91B8C8E97FF)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::RenderTexture*&, ::System::Int32, ::System::Int32, ::UnityEngine::RenderTextureFormat))((::PBYTE)hIl2Cpp + UGCGLOBALTEXTUREBAKER_ENSURERENDERTEXTURE_OFFSET))(this, AC56E011A0135032, A3E33A54D93E6797, FD358CE667466C93, FE25F91B8C8E97FF);
	}

	::System::Void DisposeRT()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UGCGLOBALTEXTUREBAKER_DISPOSERT_OFFSET))(this);
	}

	::System::Void GenerateOceanMaskTexture()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UGCGLOBALTEXTUREBAKER_GENERATEOCEANMASKTEXTURE_OFFSET))(this);
	}

	::System::Void CalculateTerrainInformation()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UGCGLOBALTEXTUREBAKER_CALCULATETERRAININFORMATION_OFFSET))(this);
	}

	::System::Void ManualBakeTexture()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UGCGLOBALTEXTUREBAKER_MANUALBAKETEXTURE_OFFSET))(this);
	}

	::System::Void CreateRT()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UGCGLOBALTEXTUREBAKER_CREATERT_OFFSET))(this);
	}

	::System::Void GenerateTerrainBlocksTexture()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UGCGLOBALTEXTUREBAKER_GENERATETERRAINBLOCKSTEXTURE_OFFSET))(this);
	}

	::System::Void OnDisable()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UGCGLOBALTEXTUREBAKER_ONDISABLE_OFFSET))(this);
	}

	::System::Void SetDataDirty()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UGCGLOBALTEXTUREBAKER_SETDATADIRTY_OFFSET))(this);
	}

	::System::Void EnsureRenderTextureWithMips(::UnityEngine::RenderTexture*& AC56E011A0135032, ::System::Int32 A3E33A54D93E6797, ::System::Int32 FD358CE667466C93, ::UnityEngine::RenderTextureFormat FE25F91B8C8E97FF, ::System::Int32 A9319F94484B7320)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::RenderTexture*&, ::System::Int32, ::System::Int32, ::UnityEngine::RenderTextureFormat, ::System::Int32))((::PBYTE)hIl2Cpp + UGCGLOBALTEXTUREBAKER_ENSURERENDERTEXTUREWITHMIPS_OFFSET))(this, AC56E011A0135032, A3E33A54D93E6797, FD358CE667466C93, FE25F91B8C8E97FF, A9319F94484B7320);
	}

	::System::Void Update()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UGCGLOBALTEXTUREBAKER_UPDATE_OFFSET))(this);
	}

	::System::Void Bake()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UGCGLOBALTEXTUREBAKER_BAKE_OFFSET))(this);
	}

	::System::Void GenerateBeachMaskTexture()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UGCGLOBALTEXTUREBAKER_GENERATEBEACHMASKTEXTURE_OFFSET))(this);
	}

	::System::Void OnEnable()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UGCGLOBALTEXTUREBAKER_ONENABLE_OFFSET))(this);
	}
};
