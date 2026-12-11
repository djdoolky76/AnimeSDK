#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/UnityEngine/Rendering/Universal/Internal/PerObjectShadowMapEntitySize.h"
#include "unitysdk/UnityEngine/Rendering/Universal/Internal/PerObjectShadowMapResolution.h"

namespace UnityEngine::Rendering { template <typename T> class VolumeParameter_1; }

#define MIHOYO_HYG_OVERRIDECUSTOMPEROBJECTSHADOW_APPLY_OFFSET UNITYSDK_OFFSET(0x8E65EE0)
#define MIHOYO_HYG_OVERRIDECUSTOMPEROBJECTSHADOW__CTOR_OFFSET UNITYSDK_OFFSET(0x8E65D30)

namespace miHoYo::HYG
{
	inline static constexpr unsigned int OverrideCustomPerObjectShadow_TypeDefinitionIndex = 21551;

	class OverrideCustomPerObjectShadow : public ::System::Object
	{
	public:
		::UnityEngine::Rendering::VolumeParameter_1<::UnityEngine::Rendering::Universal::Internal::PerObjectShadowMapResolution>* shadowMapResolution; // 0x10
		::UnityEngine::Rendering::VolumeParameter_1<::UnityEngine::Rendering::Universal::Internal::PerObjectShadowMapEntitySize>* entityResolution; // 0x18
		::UnityEngine::Rendering::VolumeParameter_1<::System::Single>* globalPerObjectShadowDepthBias; // 0x20
		::UnityEngine::Rendering::VolumeParameter_1<::System::Single>* globalPerObjectShadowNormalBias; // 0x28
		::UnityEngine::Rendering::VolumeParameter_1<::System::Boolean>* forceOffOnPC; // 0x30
		::UnityEngine::Rendering::VolumeParameter_1<::System::Boolean>* forceOffOnMobile; // 0x38
		::UnityEngine::Rendering::VolumeParameter_1<::System::Boolean>* enableHighDefinitionSetup; // 0x40
		::UnityEngine::Rendering::VolumeParameter_1<::System::Single>* shadowDistance; // 0x48

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_OVERRIDECUSTOMPEROBJECTSHADOW__CTOR_OFFSET))(this);
		}

		::System::Void Apply()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_OVERRIDECUSTOMPEROBJECTSHADOW_APPLY_OFFSET))(this);
		}
	};
}
