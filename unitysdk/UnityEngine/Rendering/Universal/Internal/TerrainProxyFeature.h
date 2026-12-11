#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/UnityEngine/Rendering/Universal/RenderPassEvent.h"
#include "unitysdk/UnityEngine/Rendering/Universal/ScriptableRendererFeature.h"
#include "unitysdk/UnityEngine/Rendering/Universal/RenderingData.h"

namespace UnityEngine::Rendering::Universal { class ScriptableRenderer; }
namespace UnityEngine::Rendering::Universal::Internal { class TerrainProxyFeature_GetPlayerPositionDelegate; }
namespace UnityEngine::Rendering::Universal::Internal { class TerrainProxyFeature_GetTerrainReadyDelegate; }
namespace UnityEngine::Rendering::Universal::Internal { class TerrainProxyFeature_PassSettings; }
namespace UnityEngine::Rendering::Universal::Internal { class TerrainProxyFeature_TerrainProxyForwardOpaquePass; }

#define UNITYENGINE_RENDERING_UNIVERSAL_INTERNAL_TERRAINPROXYFEATURE_ADDRENDERPASSES_OFFSET UNITYSDK_OFFSET(0x14D94F90)
#define UNITYENGINE_RENDERING_UNIVERSAL_INTERNAL_TERRAINPROXYFEATURE_CREATE_OFFSET UNITYSDK_OFFSET(0x14D94EB0)
#define UNITYENGINE_RENDERING_UNIVERSAL_INTERNAL_TERRAINPROXYFEATURE_DISPOSE_OFFSET UNITYSDK_OFFSET(0x14D94E40)
#define UNITYENGINE_RENDERING_UNIVERSAL_INTERNAL_TERRAINPROXYFEATURE__CTOR_OFFSET UNITYSDK_OFFSET(0x14D94E50)

namespace UnityEngine::Rendering::Universal::Internal
{
	inline static constexpr unsigned int TerrainProxyFeature_TypeDefinitionIndex = 47568;

	class TerrainProxyFeature : public ::UnityEngine::Rendering::Universal::ScriptableRendererFeature
	{
	public:
		static ::UnityEngine::Rendering::Universal::Internal::TerrainProxyFeature_GetPlayerPositionDelegate** StaticGet_GetPlayerPosition()
		{
			return (::UnityEngine::Rendering::Universal::Internal::TerrainProxyFeature_GetPlayerPositionDelegate**)Il2CppClass::FromTypeDefinitionIndex(TerrainProxyFeature_TypeDefinitionIndex)->GetStaticField(0x9CB0, 2);
		}
		static ::UnityEngine::Rendering::Universal::Internal::TerrainProxyFeature_GetTerrainReadyDelegate** StaticGet_GetTerrainReady()
		{
			return (::UnityEngine::Rendering::Universal::Internal::TerrainProxyFeature_GetTerrainReadyDelegate**)Il2CppClass::FromTypeDefinitionIndex(TerrainProxyFeature_TypeDefinitionIndex)->GetStaticField(0x9CB8, 2);
		}
		::UnityEngine::Rendering::Universal::RenderPassEvent renderPassEvent; // 0x20
		::System::Byte _padding0[0x4];
		::UnityEngine::Rendering::Universal::Internal::TerrainProxyFeature_PassSettings* passSettings; // 0x28
		::UnityEngine::Rendering::Universal::Internal::TerrainProxyFeature_TerrainProxyForwardOpaquePass* m_Pass; // 0x30

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_INTERNAL_TERRAINPROXYFEATURE__CTOR_OFFSET))(this);
		}

		::System::Void Dispose(::System::Boolean F11C664A89D48698)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_INTERNAL_TERRAINPROXYFEATURE_DISPOSE_OFFSET))(this, F11C664A89D48698);
		}

		::System::Void Create()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_INTERNAL_TERRAINPROXYFEATURE_CREATE_OFFSET))(this);
		}

		::System::Void AddRenderPasses(::UnityEngine::Rendering::Universal::ScriptableRenderer* B139C40FA156547E, ::UnityEngine::Rendering::Universal::RenderingData& EF964BCCCCCC3214)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Rendering::Universal::ScriptableRenderer*, ::UnityEngine::Rendering::Universal::RenderingData&))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_INTERNAL_TERRAINPROXYFEATURE_ADDRENDERPASSES_OFFSET))(this, B139C40FA156547E, EF964BCCCCCC3214);
		}
	};
}
