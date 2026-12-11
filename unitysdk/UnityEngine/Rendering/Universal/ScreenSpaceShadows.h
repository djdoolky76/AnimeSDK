#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/UnityEngine/Rendering/Universal/ScriptableRendererFeature.h"
#include "unitysdk/UnityEngine/Rendering/Universal/RenderingData.h"

namespace UnityEngine { class Material; }
namespace UnityEngine { class Shader; }
namespace UnityEngine::Rendering::Universal { class ScreenSpaceShadowsSettings; }
namespace UnityEngine::Rendering::Universal { class ScreenSpaceShadows_ScreenSpaceShadowsPass; }
namespace UnityEngine::Rendering::Universal { class ScreenSpaceShadows_ScreenSpaceShadowsPostPass; }
namespace UnityEngine::Rendering::Universal { class ScriptableRenderer; }
namespace UnityEngine::Rendering::Universal::Internal { class PerObjectShadowResolvePass; }

#define UNITYENGINE_RENDERING_UNIVERSAL_SCREENSPACESHADOWS_ADDRENDERPASSES_OFFSET UNITYSDK_OFFSET(0x14D2A970)
#define UNITYENGINE_RENDERING_UNIVERSAL_SCREENSPACESHADOWS_CREATE_OFFSET UNITYSDK_OFFSET(0x14D2A560)
#define UNITYENGINE_RENDERING_UNIVERSAL_SCREENSPACESHADOWS_DISPOSE_OFFSET UNITYSDK_OFFSET(0x14D2A7A0)
#define UNITYENGINE_RENDERING_UNIVERSAL_SCREENSPACESHADOWS_GET_SETTINGS_OFFSET UNITYSDK_OFFSET(0x14D2A960)
#define UNITYENGINE_RENDERING_UNIVERSAL_SCREENSPACESHADOWS_LOADMATERIAL_OFFSET UNITYSDK_OFFSET(0x14D2A6C0)
#define UNITYENGINE_RENDERING_UNIVERSAL_SCREENSPACESHADOWS__CTOR_OFFSET UNITYSDK_OFFSET(0x14D2A510)

namespace UnityEngine::Rendering::Universal
{
	inline static constexpr unsigned int ScreenSpaceShadows_TypeDefinitionIndex = 47262;

	class ScreenSpaceShadows : public ::UnityEngine::Rendering::Universal::ScriptableRendererFeature
	{
	public:
		// static const ::System::String* k_ShaderName; // 0x0
		::UnityEngine::Shader* m_Shader; // 0x20
		::UnityEngine::Rendering::Universal::ScreenSpaceShadowsSettings* m_Settings; // 0x28
		::UnityEngine::Material* m_Material; // 0x30
		::UnityEngine::Rendering::Universal::ScreenSpaceShadows_ScreenSpaceShadowsPass* m_SSShadowsPass; // 0x38
		::UnityEngine::Rendering::Universal::ScreenSpaceShadows_ScreenSpaceShadowsPostPass* m_SSShadowsPostPass; // 0x40
		::UnityEngine::Rendering::Universal::Internal::PerObjectShadowResolvePass* m_PerObjectShadowResolvePass; // 0x48

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_SCREENSPACESHADOWS__CTOR_OFFSET))(this);
		}

		::System::Void Create()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_SCREENSPACESHADOWS_CREATE_OFFSET))(this);
		}

		::System::Boolean LoadMaterial()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_SCREENSPACESHADOWS_LOADMATERIAL_OFFSET))(this);
		}

		::System::Void Dispose(::System::Boolean F11C664A89D48698)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_SCREENSPACESHADOWS_DISPOSE_OFFSET))(this, F11C664A89D48698);
		}

		::UnityEngine::Rendering::Universal::ScreenSpaceShadowsSettings* get_settings()
		{
			return ((::UnityEngine::Rendering::Universal::ScreenSpaceShadowsSettings*(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_SCREENSPACESHADOWS_GET_SETTINGS_OFFSET))(this);
		}

		::System::Void AddRenderPasses(::UnityEngine::Rendering::Universal::ScriptableRenderer* B139C40FA156547E, ::UnityEngine::Rendering::Universal::RenderingData& EF964BCCCCCC3214)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Rendering::Universal::ScriptableRenderer*, ::UnityEngine::Rendering::Universal::RenderingData&))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_SCREENSPACESHADOWS_ADDRENDERPASSES_OFFSET))(this, B139C40FA156547E, EF964BCCCCCC3214);
		}
	};
}
