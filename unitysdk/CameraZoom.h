#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/CustomPostProcessVolumeComponent.h"

namespace UnityEngine::Rendering { class ClampedFloatParameter; }
namespace UnityEngine::Rendering { class ClampedIntParameter; }

#define CAMERAZOOM_ISACTIVE_OFFSET UNITYSDK_OFFSET(0x14E41380)
#define CAMERAZOOM__CTOR_OFFSET UNITYSDK_OFFSET(0x14E41260)

inline static constexpr unsigned int CameraZoom_TypeDefinitionIndex = 47954;

class CameraZoom : public ::CustomPostProcessVolumeComponent
{
public:
	::UnityEngine::Rendering::ClampedFloatParameter* MaxBlurRadius; // 0x38
	::UnityEngine::Rendering::ClampedIntParameter* Iteration; // 0x40
	::UnityEngine::Rendering::ClampedFloatParameter* Lag; // 0x48
	::UnityEngine::Rendering::ClampedFloatParameter* Sensitivity; // 0x50

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CAMERAZOOM__CTOR_OFFSET))(this);
	}

	::System::Boolean IsActive()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + CAMERAZOOM_ISACTIVE_OFFSET))(this);
	}
};
