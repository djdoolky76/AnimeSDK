#pragma once
#include "unitysdk/unitysdk.h"

#define UNITYENGINE_RENDERING_UNIVERSAL_OVERRIDEEXPOSURECONFIG_DOLERP_OFFSET UNITYSDK_OFFSET(0x1E4FD100)
#define UNITYENGINE_RENDERING_UNIVERSAL_OVERRIDEEXPOSURECONFIG__CTOR_OFFSET UNITYSDK_OFFSET(0x1E4FD1C0)

namespace UnityEngine::Rendering::Universal
{
	inline static constexpr unsigned int OverrideExposureConfig_TypeDefinitionIndex = 27343;

	class OverrideExposureConfig
	{
	public:
		::System::Single CharacterExposureIntensity; // 0x18
		::System::Single PCExposureCompensation; // 0x1C
		::System::Single MobileExposureCompensation; // 0x20

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_OVERRIDEEXPOSURECONFIG__CTOR_OFFSET))(this);
		}

		::UnityEngine::Rendering::Universal::OverrideExposureConfig* DoLerp(::UnityEngine::Rendering::Universal::OverrideExposureConfig* from, ::UnityEngine::Rendering::Universal::OverrideExposureConfig* to, ::System::Single t, ::System::Single dayNight)
		{
			return ((::UnityEngine::Rendering::Universal::OverrideExposureConfig*(*)(::PVOID, ::UnityEngine::Rendering::Universal::OverrideExposureConfig*, ::UnityEngine::Rendering::Universal::OverrideExposureConfig*, ::System::Single, ::System::Single))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_OVERRIDEEXPOSURECONFIG_DOLERP_OFFSET))(this, from, to, t, dayNight);
		}
	};
}
