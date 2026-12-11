#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/CustomPostProcessVolumeComponent.h"

namespace UnityEngine::Rendering { class BoolParameter; }
namespace UnityEngine::Rendering { class ClampedFloatParameter; }
namespace UnityEngine::Rendering { class ColorParameter; }
namespace UnityEngine::Rendering { class MinFloatParameter; }
namespace UnityEngine::Rendering { class Vector2Parameter; }
namespace UnityEngine::Rendering { class Vector3Parameter; }

#define LIGHTSHAFT_ISACTIVE_OFFSET UNITYSDK_OFFSET(0x14D967B0)
#define LIGHTSHAFT__CTOR_OFFSET UNITYSDK_OFFSET(0x14D96570)

inline static constexpr unsigned int LightShaft_TypeDefinitionIndex = 47571;

class LightShaft : public ::CustomPostProcessVolumeComponent
{
public:
	::UnityEngine::Rendering::ColorParameter* lightShaftTint; // 0x38
	::UnityEngine::Rendering::MinFloatParameter* lightShaftIntensity; // 0x40
	::UnityEngine::Rendering::ClampedFloatParameter* lightShaftDepthRange; // 0x48
	::UnityEngine::Rendering::ClampedFloatParameter* lightShaftBlurDistance; // 0x50
	::UnityEngine::Rendering::ClampedFloatParameter* lightShaftOcclusionDarkness; // 0x58
	::UnityEngine::Rendering::Vector2Parameter* lightShaftScreenRamp; // 0x60
	::UnityEngine::Rendering::Vector3Parameter* lightShaftLightDirection; // 0x68
	::UnityEngine::Rendering::BoolParameter* lightShaftDebugDrawDirection; // 0x70
	::UnityEngine::Rendering::ClampedFloatParameter* lightShaftDebugDrawDistance; // 0x78

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LIGHTSHAFT__CTOR_OFFSET))(this);
	}

	::System::Boolean IsActive()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + LIGHTSHAFT_ISACTIVE_OFFSET))(this);
	}
};
