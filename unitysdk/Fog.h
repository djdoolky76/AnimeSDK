#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/CustomPostProcessVolumeComponent.h"

namespace UnityEngine::Rendering { class BoolParameter; }
namespace UnityEngine::Rendering { class ClampedFloatParameter; }
namespace UnityEngine::Rendering { class ColorParameter; }
namespace UnityEngine::Rendering { class FloatParameter; }
namespace UnityEngine::Rendering { class MinFloatParameter; }

#define FOG_ISACTIVE_OFFSET UNITYSDK_OFFSET(0x14E28F50)
#define FOG__CTOR_OFFSET UNITYSDK_OFFSET(0x14E28F90)

inline static constexpr unsigned int Fog_TypeDefinitionIndex = 47912;

class Fog : public ::CustomPostProcessVolumeComponent
{
public:
	::UnityEngine::Rendering::BoolParameter* useCameraTargetAsCenter; // 0x38
	::UnityEngine::Rendering::BoolParameter* fogInSpace; // 0x40
	::UnityEngine::Rendering::ClampedFloatParameter* fogDensity; // 0x48
	::UnityEngine::Rendering::ClampedFloatParameter* scatteringCoef; // 0x50
	::UnityEngine::Rendering::ClampedFloatParameter* absorptionCoef; // 0x58
	::UnityEngine::Rendering::MinFloatParameter* densityFadeDistance; // 0x60
	::UnityEngine::Rendering::FloatParameter* baseHeight; // 0x68
	::UnityEngine::Rendering::ClampedFloatParameter* heightFalloff; // 0x70
	::UnityEngine::Rendering::ColorParameter* fogColor0; // 0x78
	::UnityEngine::Rendering::MinFloatParameter* fogDistance0; // 0x80
	::UnityEngine::Rendering::ColorParameter* fogColor1; // 0x88
	::UnityEngine::Rendering::MinFloatParameter* fogDistance1; // 0x90
	::UnityEngine::Rendering::ColorParameter* fogColor2; // 0x98
	::UnityEngine::Rendering::MinFloatParameter* fogDistance2; // 0xA0
	::UnityEngine::Rendering::ColorParameter* heightFogColor; // 0xA8
	::UnityEngine::Rendering::ColorParameter* fogSunColor; // 0xB0
	::UnityEngine::Rendering::ClampedFloatParameter* anisotropy; // 0xB8

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FOG__CTOR_OFFSET))(this);
	}

	::System::Boolean IsActive()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + FOG_ISACTIVE_OFFSET))(this);
	}
};
