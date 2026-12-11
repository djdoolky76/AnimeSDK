#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/CustomPostProcessVolumeComponent.h"

namespace UnityEngine::Rendering { class BoolParameter; }
namespace UnityEngine::Rendering { class ClampedFloatParameter; }
namespace UnityEngine::Rendering { class ColorParameter; }

#define SCREENSPACEOUTLINE_GET_ISACTIVEMOBILE_OFFSET UNITYSDK_OFFSET(0x14E84020)
#define SCREENSPACEOUTLINE_GET_ISACTIVEPCCONSOLE_OFFSET UNITYSDK_OFFSET(0x14E84010)
#define SCREENSPACEOUTLINE_ISACTIVE_OFFSET UNITYSDK_OFFSET(0x14E840B0)
#define SCREENSPACEOUTLINE__CTOR_OFFSET UNITYSDK_OFFSET(0x14E83BC0)

inline static constexpr unsigned int ScreenSpaceOutline_TypeDefinitionIndex = 48156;

class ScreenSpaceOutline : public ::CustomPostProcessVolumeComponent
{
public:
	::UnityEngine::Rendering::BoolParameter* enableOutline; // 0x38
	::UnityEngine::Rendering::ClampedFloatParameter* outlineWidth; // 0x40
	::UnityEngine::Rendering::ClampedFloatParameter* outlineIntensity; // 0x48
	::UnityEngine::Rendering::ColorParameter* outlineColor; // 0x50
	::UnityEngine::Rendering::ClampedFloatParameter* depthWeight; // 0x58
	::UnityEngine::Rendering::ClampedFloatParameter* depthThresholdStart; // 0x60
	::UnityEngine::Rendering::ClampedFloatParameter* depthThresholdEnd; // 0x68
	::UnityEngine::Rendering::ClampedFloatParameter* depthThresholdBiasByResolution; // 0x70
	::UnityEngine::Rendering::ClampedFloatParameter* normalWeight; // 0x78
	::UnityEngine::Rendering::ClampedFloatParameter* normalThresholdStart; // 0x80
	::UnityEngine::Rendering::ClampedFloatParameter* normalThresholdEnd; // 0x88
	::UnityEngine::Rendering::ClampedFloatParameter* normalThresholdBiasByResolution; // 0x90
	::UnityEngine::Rendering::ClampedFloatParameter* normalDepthThresholdStart; // 0x98
	::UnityEngine::Rendering::ClampedFloatParameter* normalDepthThresholdEnd; // 0xA0
	::UnityEngine::Rendering::ClampedFloatParameter* shadingModelOutlineWeight; // 0xA8
	::UnityEngine::Rendering::ClampedFloatParameter* layeredShadingModelOutlineWeight; // 0xB0
	::UnityEngine::Rendering::ClampedFloatParameter* distanceFadeStart; // 0xB8
	::UnityEngine::Rendering::ClampedFloatParameter* distanceFadeEnd; // 0xC0
	::UnityEngine::Rendering::ClampedFloatParameter* applyVertexColorAlpha; // 0xC8

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + SCREENSPACEOUTLINE__CTOR_OFFSET))(this);
	}

	::System::Boolean get_isActivePCConsole()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + SCREENSPACEOUTLINE_GET_ISACTIVEPCCONSOLE_OFFSET))(this);
	}

	::System::Boolean get_isActiveMobile()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + SCREENSPACEOUTLINE_GET_ISACTIVEMOBILE_OFFSET))(this);
	}

	::System::Boolean IsActive()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + SCREENSPACEOUTLINE_ISACTIVE_OFFSET))(this);
	}
};
