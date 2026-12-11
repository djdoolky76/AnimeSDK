#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/CustomPostProcessVolumeComponent.h"

class ScreenSpaceReflectionPresetParameter;
class ScreenSpaceReflectionResolutionParameter;
namespace UnityEngine::Rendering { class ClampedFloatParameter; }
namespace UnityEngine::Rendering { class ClampedIntParameter; }
namespace UnityEngine::Rendering { class FloatParameter; }

#define SCREENSPACEREFLECTIONS_ISACTIVE_OFFSET UNITYSDK_OFFSET(0x14E68340)
#define SCREENSPACEREFLECTIONS__CTOR_OFFSET UNITYSDK_OFFSET(0x14E681B0)

inline static constexpr unsigned int ScreenSpaceReflections_TypeDefinitionIndex = 48068;

class ScreenSpaceReflections : public ::CustomPostProcessVolumeComponent
{
public:
	::ScreenSpaceReflectionPresetParameter* preset; // 0x38
	::UnityEngine::Rendering::ClampedIntParameter* maximumIterationCount; // 0x40
	::ScreenSpaceReflectionResolutionParameter* resolution; // 0x48
	::UnityEngine::Rendering::ClampedFloatParameter* thickness; // 0x50
	::UnityEngine::Rendering::FloatParameter* maximumMarchDistance; // 0x58
	::UnityEngine::Rendering::ClampedFloatParameter* distanceFade; // 0x60
	::UnityEngine::Rendering::ClampedFloatParameter* attenuation; // 0x68

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + SCREENSPACEREFLECTIONS__CTOR_OFFSET))(this);
	}

	::System::Boolean IsActive()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + SCREENSPACEREFLECTIONS_ISACTIVE_OFFSET))(this);
	}
};
