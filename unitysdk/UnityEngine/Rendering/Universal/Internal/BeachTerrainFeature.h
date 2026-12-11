#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/UnityEngine/Rendering/Universal/RenderPassEvent.h"
#include "unitysdk/UnityEngine/Rendering/Universal/ScriptableRendererFeature.h"
#include "unitysdk/UnityEngine/ComputeBufferType.h"
#include "unitysdk/UnityEngine/Rendering/Universal/RenderingData.h"

namespace UnityEngine { class ComputeBuffer; }
namespace UnityEngine::Rendering::Universal { class ScriptableRenderer; }
namespace UnityEngine::Rendering::Universal::Internal { class BeachTerrainFeature_BeachTerrainPass; }
namespace UnityEngine::Rendering::Universal::Internal { class BeachTerrainFeature_GetBeachRenderManagerDataDelegate; }
namespace UnityEngine::Rendering::Universal::Internal { class BeachTerrainFeature_GetPlayerPositionDelegate; }
namespace UnityEngine::Rendering::Universal::Internal { class BeachTerrainFeature_GetTerrainReadyDelegate; }
namespace UnityEngine::Rendering::Universal::Internal { class BeachTerrainFeature_GetUGCMapBakerDataDelegate; }
namespace UnityEngine::Rendering::Universal::Internal { class BeachTerrainFeature_PassSettings; }

#define UNITYENGINE_RENDERING_UNIVERSAL_INTERNAL_BEACHTERRAINFEATURE_ADDRENDERPASSES_OFFSET UNITYSDK_OFFSET(0x14ED5890)
#define UNITYENGINE_RENDERING_UNIVERSAL_INTERNAL_BEACHTERRAINFEATURE_CREATE_OFFSET UNITYSDK_OFFSET(0x14ED3F40)
#define UNITYENGINE_RENDERING_UNIVERSAL_INTERNAL_BEACHTERRAINFEATURE_DISPOSE_OFFSET UNITYSDK_OFFSET(0x14ED5860)
#define UNITYENGINE_RENDERING_UNIVERSAL_INTERNAL_BEACHTERRAINFEATURE_GETEFFECTIVEENABLETERRAINBLEND_OFFSET UNITYSDK_OFFSET(0x14ED5830)
#define UNITYENGINE_RENDERING_UNIVERSAL_INTERNAL_BEACHTERRAINFEATURE_RELEASEANDCREATEBUFFER_OFFSET UNITYSDK_OFFSET(0x14ED5750)
#define UNITYENGINE_RENDERING_UNIVERSAL_INTERNAL_BEACHTERRAINFEATURE_SETENABLETERRAINBLEND_OFFSET UNITYSDK_OFFSET(0x14ED3F30)
#define UNITYENGINE_RENDERING_UNIVERSAL_INTERNAL_BEACHTERRAINFEATURE__CTOR_OFFSET UNITYSDK_OFFSET(0x14ED57D0)

namespace UnityEngine::Rendering::Universal::Internal
{
	inline static constexpr unsigned int BeachTerrainFeature_TypeDefinitionIndex = 48327;

	class BeachTerrainFeature : public ::UnityEngine::Rendering::Universal::ScriptableRendererFeature
	{
	public:
		static ::UnityEngine::Rendering::Universal::Internal::BeachTerrainFeature_GetTerrainReadyDelegate** StaticGet_GetTerrainReady()
		{
			return (::UnityEngine::Rendering::Universal::Internal::BeachTerrainFeature_GetTerrainReadyDelegate**)Il2CppClass::FromTypeDefinitionIndex(BeachTerrainFeature_TypeDefinitionIndex)->GetStaticField(0x9D00, 2);
		}
		static ::UnityEngine::Rendering::Universal::Internal::BeachTerrainFeature_GetUGCMapBakerDataDelegate** StaticGet_GetUGCMapBakerData()
		{
			return (::UnityEngine::Rendering::Universal::Internal::BeachTerrainFeature_GetUGCMapBakerDataDelegate**)Il2CppClass::FromTypeDefinitionIndex(BeachTerrainFeature_TypeDefinitionIndex)->GetStaticField(0x9D08, 2);
		}
		static ::UnityEngine::Rendering::Universal::Internal::BeachTerrainFeature_GetPlayerPositionDelegate** StaticGet_GetPlayerPosition()
		{
			return (::UnityEngine::Rendering::Universal::Internal::BeachTerrainFeature_GetPlayerPositionDelegate**)Il2CppClass::FromTypeDefinitionIndex(BeachTerrainFeature_TypeDefinitionIndex)->GetStaticField(0x9D10, 2);
		}
		static ::UnityEngine::Rendering::Universal::Internal::BeachTerrainFeature_GetBeachRenderManagerDataDelegate** StaticGet_GetBeachRenderManagerData()
		{
			return (::UnityEngine::Rendering::Universal::Internal::BeachTerrainFeature_GetBeachRenderManagerDataDelegate**)Il2CppClass::FromTypeDefinitionIndex(BeachTerrainFeature_TypeDefinitionIndex)->GetStaticField(0x9D18, 2);
		}
		// static const ::System::Int32 NODE_LIST_CAPACITY = 0x800; // 0x0
		// static const ::System::Int32 FINAL_NODE_LIST_CAPACITY = 0x1000; // 0x0
		// static const ::System::Int32 PATCH_CACHE_MAP_SIZE = 0x40; // 0x0
		::UnityEngine::Rendering::Universal::RenderPassEvent renderPassEvent; // 0x20
		::System::Int32 offset; // 0x24
		::UnityEngine::Rendering::Universal::Internal::BeachTerrainFeature_PassSettings* passSettings; // 0x28
		::System::Boolean _enableTerrainBlendOverride; // 0x30
		::System::Boolean _hasTerrainBlendOverride; // 0x31
		::System::Byte _padding0[0x6];
		::UnityEngine::Rendering::Universal::Internal::BeachTerrainFeature_BeachTerrainPass* _beachTerrainPass; // 0x38

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_INTERNAL_BEACHTERRAINFEATURE__CTOR_OFFSET))(this);
		}

		::System::Void SetEnableTerrainBlend(::System::Boolean B2496B24590517C5)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_INTERNAL_BEACHTERRAINFEATURE_SETENABLETERRAINBLEND_OFFSET))(this, B2496B24590517C5);
		}

		::System::Void Create()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_INTERNAL_BEACHTERRAINFEATURE_CREATE_OFFSET))(this);
		}

		::System::Void ReleaseAndCreateBuffer(::UnityEngine::ComputeBuffer*& BB05D173188559F3, ::System::Int32 A8641AFB2F850245, ::System::Int32 B6B4E1B47EED2F9D, ::UnityEngine::ComputeBufferType F001312809ED3B48)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::ComputeBuffer*&, ::System::Int32, ::System::Int32, ::UnityEngine::ComputeBufferType))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_INTERNAL_BEACHTERRAINFEATURE_RELEASEANDCREATEBUFFER_OFFSET))(this, BB05D173188559F3, A8641AFB2F850245, B6B4E1B47EED2F9D, F001312809ED3B48);
		}

		::System::Boolean GetEffectiveEnableTerrainBlend()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_INTERNAL_BEACHTERRAINFEATURE_GETEFFECTIVEENABLETERRAINBLEND_OFFSET))(this);
		}

		::System::Void Dispose(::System::Boolean F11C664A89D48698)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_INTERNAL_BEACHTERRAINFEATURE_DISPOSE_OFFSET))(this, F11C664A89D48698);
		}

		::System::Void AddRenderPasses(::UnityEngine::Rendering::Universal::ScriptableRenderer* B139C40FA156547E, ::UnityEngine::Rendering::Universal::RenderingData& EF964BCCCCCC3214)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Rendering::Universal::ScriptableRenderer*, ::UnityEngine::Rendering::Universal::RenderingData&))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_INTERNAL_BEACHTERRAINFEATURE_ADDRENDERPASSES_OFFSET))(this, B139C40FA156547E, EF964BCCCCCC3214);
		}
	};
}
