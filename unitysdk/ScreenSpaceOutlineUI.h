#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/CustomPostProcessVolumeComponent.h"

namespace UnityEngine::Rendering { class BoolParameter; }
namespace UnityEngine::Rendering { class ClampedFloatParameter; }
namespace UnityEngine::Rendering { class ColorParameter; }

#define SCREENSPACEOUTLINEUI_ISACTIVE_OFFSET UNITYSDK_OFFSET(0x14D7CFD0)
#define SCREENSPACEOUTLINEUI__CTOR_OFFSET UNITYSDK_OFFSET(0x14D7CE60)

inline static constexpr unsigned int ScreenSpaceOutlineUI_TypeDefinitionIndex = 47521;

class ScreenSpaceOutlineUI : public ::CustomPostProcessVolumeComponent
{
public:
	::UnityEngine::Rendering::BoolParameter* enableOutline; // 0x38
	::UnityEngine::Rendering::ClampedFloatParameter* outlineWidth; // 0x40
	::UnityEngine::Rendering::ClampedFloatParameter* outlineIntensity; // 0x48
	::UnityEngine::Rendering::ColorParameter* outlineColor; // 0x50
	::UnityEngine::Rendering::ColorParameter* fillColor; // 0x58

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + SCREENSPACEOUTLINEUI__CTOR_OFFSET))(this);
	}

	::System::Boolean IsActive()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + SCREENSPACEOUTLINEUI_ISACTIVE_OFFSET))(this);
	}
};
