#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/UnityEngine/Rendering/Universal/RenderPassSettings.h"

namespace UnityEngine { class Material; }
namespace UnityEngine::Rendering::Universal { class ScreenSpaceReflectionFeature_SSRSettings; }

#define UNITYENGINE_RENDERING_UNIVERSAL_SSRPASSSETTINGS_APPLY_OFFSET UNITYSDK_OFFSET(0x14D262D0)
#define UNITYENGINE_RENDERING_UNIVERSAL_SSRPASSSETTINGS_GET_OPAQUE_OFFSET UNITYSDK_OFFSET(0x14D262C0)
#define UNITYENGINE_RENDERING_UNIVERSAL_SSRPASSSETTINGS_GET_WATER_OFFSET UNITYSDK_OFFSET(0x14D264A0)
#define UNITYENGINE_RENDERING_UNIVERSAL_SSRPASSSETTINGS_SETUPWATERMATERIAL_OFFSET UNITYSDK_OFFSET(0x14D263E0)
#define UNITYENGINE_RENDERING_UNIVERSAL_SSRPASSSETTINGS__CTOR_OFFSET UNITYSDK_OFFSET(0x14D26240)

namespace UnityEngine::Rendering::Universal
{
	inline static constexpr unsigned int SSRPassSettings_TypeDefinitionIndex = 47236;

	class SSRPassSettings : public ::UnityEngine::Rendering::Universal::RenderPassSettings
	{
	public:
		::UnityEngine::Rendering::Universal::ScreenSpaceReflectionFeature_SSRSettings* m_OpaqueSettings; // 0x18
		::UnityEngine::Rendering::Universal::ScreenSpaceReflectionFeature_SSRSettings* m_WaterSettings; // 0x20

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_SSRPASSSETTINGS__CTOR_OFFSET))(this);
		}

		::UnityEngine::Rendering::Universal::ScreenSpaceReflectionFeature_SSRSettings* get_opaque()
		{
			return ((::UnityEngine::Rendering::Universal::ScreenSpaceReflectionFeature_SSRSettings*(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_SSRPASSSETTINGS_GET_OPAQUE_OFFSET))(this);
		}

		::System::Void Apply(::UnityEngine::Rendering::Universal::RenderPassSettings* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Rendering::Universal::RenderPassSettings*))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_SSRPASSSETTINGS_APPLY_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void SetupWaterMaterial(::UnityEngine::Material* F1CD1F88EA7405C7)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Material*))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_SSRPASSSETTINGS_SETUPWATERMATERIAL_OFFSET))(this, F1CD1F88EA7405C7);
		}

		::UnityEngine::Rendering::Universal::ScreenSpaceReflectionFeature_SSRSettings* get_water()
		{
			return ((::UnityEngine::Rendering::Universal::ScreenSpaceReflectionFeature_SSRSettings*(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_SSRPASSSETTINGS_GET_WATER_OFFSET))(this);
		}
	};
}
