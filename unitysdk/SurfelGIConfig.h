#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/CustomPostProcessVolumeComponent.h"

class SurfelGIDebugModeParameter;
class SurfelGISkyModeParameter;
namespace UnityEngine::Rendering { class BoolParameter; }
namespace UnityEngine::Rendering { class ClampedFloatParameter; }
namespace UnityEngine::Rendering { class ClampedIntParameter; }

#define SURFELGICONFIG__CTOR_OFFSET UNITYSDK_OFFSET(0x14D44750)

inline static constexpr unsigned int SurfelGIConfig_TypeDefinitionIndex = 47334;

class SurfelGIConfig : public ::CustomPostProcessVolumeComponent
{
public:
	::UnityEngine::Rendering::BoolParameter* enableSurfelGI; // 0x38
	::UnityEngine::Rendering::ClampedFloatParameter* intensity; // 0x40
	::UnityEngine::Rendering::ClampedFloatParameter* aoInfluence; // 0x48
	::UnityEngine::Rendering::ClampedFloatParameter* currentFrameWeight; // 0x50
	::UnityEngine::Rendering::BoolParameter* enableDirectionJitter; // 0x58
	::UnityEngine::Rendering::BoolParameter* enableSpatialFilter; // 0x60
	::UnityEngine::Rendering::ClampedFloatParameter* neighborSampleScale; // 0x68
	::SurfelGISkyModeParameter* skyMode; // 0x70
	::UnityEngine::Rendering::BoolParameter* multiBounce; // 0x78
	::SurfelGIDebugModeParameter* debugMode; // 0x80
	::UnityEngine::Rendering::BoolParameter* freezeUpdate; // 0x88
	::UnityEngine::Rendering::ClampedIntParameter* debugBinID; // 0x90

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + SURFELGICONFIG__CTOR_OFFSET))(this);
	}
};
