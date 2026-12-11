#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/CustomPostProcessVolumeComponent.h"

class EyeAdaptationParameter;
namespace UnityEngine::Rendering { class ClampedFloatParameter; }
namespace UnityEngine::Rendering { class FloatRangeParameter; }
namespace UnityEngine::Rendering { class MinFloatParameter; }

#define AUTOEXPOSURE_ISACTIVE_OFFSET UNITYSDK_OFFSET(0x14EFF720)
#define AUTOEXPOSURE__CTOR_OFFSET UNITYSDK_OFFSET(0x14EFF590)

inline static constexpr unsigned int AutoExposure_TypeDefinitionIndex = 48404;

class AutoExposure : public ::CustomPostProcessVolumeComponent
{
public:
	::UnityEngine::Rendering::FloatRangeParameter* filtering; // 0x38
	::UnityEngine::Rendering::ClampedFloatParameter* minLuminance; // 0x40
	::UnityEngine::Rendering::ClampedFloatParameter* maxLuminance; // 0x48
	::UnityEngine::Rendering::MinFloatParameter* keyValue; // 0x50
	::EyeAdaptationParameter* eyeAdaptation; // 0x58
	::UnityEngine::Rendering::MinFloatParameter* speedUp; // 0x60
	::UnityEngine::Rendering::MinFloatParameter* speedDown; // 0x68

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AUTOEXPOSURE__CTOR_OFFSET))(this);
	}

	::System::Boolean IsActive()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + AUTOEXPOSURE_ISACTIVE_OFFSET))(this);
	}
};
