#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/UnityEngine/MonoBehaviour.h"

namespace UnityEngine { class Renderer; }
namespace UnityEngine { class Texture2D; }
namespace UnityEngine { class Texture; }

#define MIHOYO_HYG_TEXTURESTREAMINGDEBUGGER_CLEARMINIMUMMIPMAPLEVEL_OFFSET UNITYSDK_OFFSET(0xC1EE780)
#define MIHOYO_HYG_TEXTURESTREAMINGDEBUGGER_CLEARNONSTREAMINGTEXTURES_OFFSET UNITYSDK_OFFSET(0xC1EED60)
#define MIHOYO_HYG_TEXTURESTREAMINGDEBUGGER_CLEARREQUESTEDMIPMAPLEVEL_OFFSET UNITYSDK_OFFSET(0xC1EE8B0)
#define MIHOYO_HYG_TEXTURESTREAMINGDEBUGGER_COPYNONSTREAMINGTEXTURESLIST_OFFSET UNITYSDK_OFFSET(0xC1EEA90)
#define MIHOYO_HYG_TEXTURESTREAMINGDEBUGGER_GETNONSTREAMINGTEXTURES_OFFSET UNITYSDK_OFFSET(0xC1EE360)
#define MIHOYO_HYG_TEXTURESTREAMINGDEBUGGER_ONVALIDATE_OFFSET UNITYSDK_OFFSET(0xC1EEF60)
#define MIHOYO_HYG_TEXTURESTREAMINGDEBUGGER_PRINTNONSTREAMINGTEXTURES_OFFSET UNITYSDK_OFFSET(0xC1EE9E0)
#define MIHOYO_HYG_TEXTURESTREAMINGDEBUGGER_RECALCULATEMESHUVDISTRIBUTIONMETRIC_OFFSET UNITYSDK_OFFSET(0xC1EFAB0)
#define MIHOYO_HYG_TEXTURESTREAMINGDEBUGGER_REFRESHGLOBALSTATE_OFFSET UNITYSDK_OFFSET(0xC1EF1A0)
#define MIHOYO_HYG_TEXTURESTREAMINGDEBUGGER_REFRESHLOCALSTATE_OFFSET UNITYSDK_OFFSET(0xC1EF3E0)
#define MIHOYO_HYG_TEXTURESTREAMINGDEBUGGER_REFRESHRUNTIMEBUTTONACTION_OFFSET UNITYSDK_OFFSET(0xC1EE420)
#define MIHOYO_HYG_TEXTURESTREAMINGDEBUGGER_SETGLOBALSTATE_OFFSET UNITYSDK_OFFSET(0xC1EF010)
#define MIHOYO_HYG_TEXTURESTREAMINGDEBUGGER_SETLOCALSTATE_OFFSET UNITYSDK_OFFSET(0xC1EEE00)
#define MIHOYO_HYG_TEXTURESTREAMINGDEBUGGER_UPDATESTREAMINGRENDERER_OFFSET UNITYSDK_OFFSET(0xC1EFCD0)
#define MIHOYO_HYG_TEXTURESTREAMINGDEBUGGER_UPDATE_OFFSET UNITYSDK_OFFSET(0xC1EF0F0)
#define MIHOYO_HYG_TEXTURESTREAMINGDEBUGGER__CTOR_OFFSET UNITYSDK_OFFSET(0xC1EFC90)

namespace miHoYo::HYG
{
	inline static constexpr unsigned int TextureStreamingDebugger_TypeDefinitionIndex = 11922;

	class TextureStreamingDebugger : public ::UnityEngine::MonoBehaviour
	{
	public:
		// static const ::System::Double MB_DIV; // 0x0
		::System::Double currentTextureMemory; // 0x20
		::System::Double desiredTextureMemory; // 0x28
		::System::Double targetTextureMemory; // 0x30
		::System::Double totalTextureMemory; // 0x38
		::System::Double streamingTextureMemory; // 0x40
		::System::Double nonStreamingTextureMemory; // 0x48
		::System::UInt64 streamingRendererCount; // 0x50
		::System::UInt64 streamingTextureCount; // 0x58
		::System::UInt64 nonStreamingTextureCount; // 0x60
		::System::UInt64 streamingTextureLoadingCount; // 0x68
		::System::UInt64 streamingTexturePendingLoadCount; // 0x70
		::System::UInt64 streamingMipmapUploadCount; // 0x78
		::System::Boolean discardUnusedMips; // 0x80
		::System::Boolean forceLoadAll; // 0x81
		::System::Boolean excludeNonStreaming; // 0x82
		::System::Byte _padding0[0x5];
		::UnityEngine::Renderer* debugRenderer; // 0x88
		::System::Int32 debugRendererId; // 0x90
		::System::Int32 streamingRendererIndex; // 0x94
		::System::Single uvDistributionMetric; // 0x98
		::System::Int32 invisibleFrames; // 0x9C
		::UnityEngine::Texture2D* debugTexture; // 0xA0
		::System::Int32 debugTextureId; // 0xA8
		::System::Int32 streamingTextureIndex; // 0xAC
		::System::Double textureSize; // 0xB0
		::System::Boolean streamingMipmaps; // 0xB8
		::System::Byte _padding1[0x3];
		::System::Int32 streamingMipmapsPriority; // 0xBC
		::System::Int32 mipmapCount; // 0xC0
		::System::Boolean loadAllMips; // 0xC4
		::System::Byte _padding2[0x3];
		::System::Int32 minimumMipmapLevel; // 0xC8
		::System::Int32 calculatedMipmapLevel; // 0xCC
		::System::Int32 desiredMipmapLevel; // 0xD0
		::System::Int32 requestedMipmapLevel; // 0xD4
		::System::Int32 loadedMipmapLevel; // 0xD8
		::System::Int32 loadingMipmapLevel; // 0xDC
		::System::Boolean isRequestedMipmapLevelLoaded; // 0xE0
		::System::Boolean clearMinimumMipmapLevel; // 0xE1
		::System::Boolean clearRequestedMipmapLevel; // 0xE2
		::System::Boolean printNonStreamingTextures; // 0xE3
		::System::Boolean getNonStreamingTextures; // 0xE4
		::System::Boolean copyNonStreamingTexturesList; // 0xE5
		::System::Boolean clearNonStreamingTextureList; // 0xE6
		::System::Byte _padding3[0x1];
		::Il2CppArray<::UnityEngine::Texture*>* nonStreamingTextures; // 0xE8

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_TEXTURESTREAMINGDEBUGGER__CTOR_OFFSET))(this);
		}

		::System::Void GetNonStreamingTextures()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_TEXTURESTREAMINGDEBUGGER_GETNONSTREAMINGTEXTURES_OFFSET))(this);
		}

		::System::Void RefreshRuntimeButtonAction()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_TEXTURESTREAMINGDEBUGGER_REFRESHRUNTIMEBUTTONACTION_OFFSET))(this);
		}

		::System::Void SetLocalState()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_TEXTURESTREAMINGDEBUGGER_SETLOCALSTATE_OFFSET))(this);
		}

		::System::Void OnValidate()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_TEXTURESTREAMINGDEBUGGER_ONVALIDATE_OFFSET))(this);
		}

		::System::Void PrintNonStreamingTextures()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_TEXTURESTREAMINGDEBUGGER_PRINTNONSTREAMINGTEXTURES_OFFSET))(this);
		}

		::System::Void SetGlobalState()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_TEXTURESTREAMINGDEBUGGER_SETGLOBALSTATE_OFFSET))(this);
		}

		::System::Void Update()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_TEXTURESTREAMINGDEBUGGER_UPDATE_OFFSET))(this);
		}

		::System::Void RecalculateMeshUVDistributionMetric()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_TEXTURESTREAMINGDEBUGGER_RECALCULATEMESHUVDISTRIBUTIONMETRIC_OFFSET))(this);
		}

		::System::Void ClearNonStreamingTextures()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_TEXTURESTREAMINGDEBUGGER_CLEARNONSTREAMINGTEXTURES_OFFSET))(this);
		}

		::System::Void ClearMinimumMipmapLevel()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_TEXTURESTREAMINGDEBUGGER_CLEARMINIMUMMIPMAPLEVEL_OFFSET))(this);
		}

		::System::Void CopyNonStreamingTexturesList()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_TEXTURESTREAMINGDEBUGGER_COPYNONSTREAMINGTEXTURESLIST_OFFSET))(this);
		}

		::System::Void RefreshGlobalState()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_TEXTURESTREAMINGDEBUGGER_REFRESHGLOBALSTATE_OFFSET))(this);
		}

		::System::Void RefreshLocalState()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_TEXTURESTREAMINGDEBUGGER_REFRESHLOCALSTATE_OFFSET))(this);
		}

		::System::Void ClearRequestedMipmapLevel()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_TEXTURESTREAMINGDEBUGGER_CLEARREQUESTEDMIPMAPLEVEL_OFFSET))(this);
		}

		::System::Void UpdateStreamingRenderer()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_TEXTURESTREAMINGDEBUGGER_UPDATESTREAMINGRENDERER_OFFSET))(this);
		}
	};
}
