#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/UnityEngine/Experimental/Rendering/RenderGraphModule/TextureHandle.h"
#include "unitysdk/UnityEngine/Rendering/Universal/SoftShadowQuality.h"
#include "unitysdk/UnityEngine/Rendering/LocalKeyword.h"

namespace UnityEngine { class Material; }
namespace UnityEngine::Rendering::Universal { class LightCookieManager; }

#define UNITYENGINE_RENDERING_UNIVERSAL_INTERNAL_LIGHTINGPREPASS_PASSDATA__CTOR_OFFSET UNITYSDK_OFFSET(0x14EA1690)

namespace UnityEngine::Rendering::Universal::Internal
{
	inline static constexpr unsigned int LightingPrePass_PassData_TypeDefinitionIndex = 48227;

	class LightingPrePass_PassData : public ::System::Object
	{
	public:
		::UnityEngine::Material* material; // 0x10
		::UnityEngine::Rendering::LocalKeyword additionalCookiesKeyword; // 0x18
		::UnityEngine::Rendering::Universal::LightCookieManager* lightCookieManager; // 0x30
		::UnityEngine::Experimental::Rendering::RenderGraphModule::TextureHandle tex1; // 0x38
		::UnityEngine::Rendering::Universal::SoftShadowQuality additionalLightSoftShadowQuality; // 0x40
		::System::Boolean sssUpsampleInDeferred; // 0x44
		::System::Boolean additionalLightShadowsEnabled; // 0x45
		::System::Boolean supportsSoftShadows; // 0x46
		::System::Boolean directionMode; // 0x47
		::UnityEngine::Experimental::Rendering::RenderGraphModule::TextureHandle tex0; // 0x48

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_INTERNAL_LIGHTINGPREPASS_PASSDATA__CTOR_OFFSET))(this);
		}
	};
}
