#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/UnityEngine/Rendering/Universal/ShadowResolution.h"

namespace UnityEngine::Rendering { template <typename T> class VolumeParameter_1; }

#define MIHOYO_HYG_OVERRIDECUSTOMLIGHTSHADOW_APPLY_OFFSET UNITYSDK_OFFSET(0xD1AC030)
#define MIHOYO_HYG_OVERRIDECUSTOMLIGHTSHADOW__CTOR_OFFSET UNITYSDK_OFFSET(0xD1ABEE0)

namespace miHoYo::HYG
{
	inline static constexpr unsigned int OverrideCustomLightShadow_TypeDefinitionIndex = 17526;

	class OverrideCustomLightShadow : public ::System::Object
	{
	public:
		::UnityEngine::Rendering::VolumeParameter_1<::System::Boolean>* additionalLightShadowsSupported; // 0x10
		::UnityEngine::Rendering::VolumeParameter_1<::System::Boolean>* forceAdditionalLightShadowsOffOnMobile; // 0x18
		::UnityEngine::Rendering::VolumeParameter_1<::System::Single>* additionalLightShadowDistance; // 0x20
		::UnityEngine::Rendering::VolumeParameter_1<::System::Single>* additionalLightShadowDistanceMobile; // 0x28
		::UnityEngine::Rendering::VolumeParameter_1<::UnityEngine::Rendering::Universal::ShadowResolution>* mainLightShadowmapResolution; // 0x30
		::UnityEngine::Rendering::VolumeParameter_1<::UnityEngine::Rendering::Universal::ShadowResolution>* additionalLightsShadowmapResolution; // 0x38

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_OVERRIDECUSTOMLIGHTSHADOW__CTOR_OFFSET))(this);
		}

		::System::Void Apply()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_OVERRIDECUSTOMLIGHTSHADOW_APPLY_OFFSET))(this);
		}
	};
}
