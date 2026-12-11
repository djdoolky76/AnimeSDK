#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/CustomPostProcessVolumeComponent.h"

namespace UnityEngine::Rendering { class BoolParameter; }
namespace UnityEngine::Rendering { class ClampedFloatParameter; }
namespace UnityEngine::Rendering { class ColorParameter; }
namespace UnityEngine::Rendering { class CubemapParameter; }
namespace UnityEngine::Rendering { class FloatParameter; }
namespace UnityEngine::Rendering { class GradientParameter; }
namespace UnityEngine::Rendering { class MinFloatParameter; }

#define SKYBOX_ISACTIVE_OFFSET UNITYSDK_OFFSET(0x14D2DFF0)
#define SKYBOX__CTOR_OFFSET UNITYSDK_OFFSET(0x14D2E030)

inline static constexpr unsigned int Skybox_TypeDefinitionIndex = 47263;

class Skybox : public ::CustomPostProcessVolumeComponent
{
public:
	::UnityEngine::Rendering::BoolParameter* enabled; // 0x38
	::UnityEngine::Rendering::ClampedFloatParameter* molecularDensity; // 0x40
	::UnityEngine::Rendering::ClampedFloatParameter* waveLengthR; // 0x48
	::UnityEngine::Rendering::ClampedFloatParameter* waveLengthG; // 0x50
	::UnityEngine::Rendering::ClampedFloatParameter* waveLengthB; // 0x58
	::UnityEngine::Rendering::ClampedFloatParameter* kr; // 0x60
	::UnityEngine::Rendering::ClampedFloatParameter* km; // 0x68
	::UnityEngine::Rendering::ClampedFloatParameter* rayleigh; // 0x70
	::UnityEngine::Rendering::ClampedFloatParameter* mie; // 0x78
	::UnityEngine::Rendering::ClampedFloatParameter* scattering; // 0x80
	::UnityEngine::Rendering::ClampedFloatParameter* luminance; // 0x88
	::UnityEngine::Rendering::ColorParameter* rayleighColor; // 0x90
	::UnityEngine::Rendering::ColorParameter* mieColor; // 0x98
	::UnityEngine::Rendering::ColorParameter* scatteringColor; // 0xA0
	::UnityEngine::Rendering::BoolParameter* useGradient; // 0xA8
	::UnityEngine::Rendering::GradientParameter* skyColor; // 0xB0
	::UnityEngine::Rendering::ClampedFloatParameter* sunGlareRange; // 0xB8
	::UnityEngine::Rendering::ClampedFloatParameter* sunGlareRange2; // 0xC0
	::UnityEngine::Rendering::ColorParameter* sunGlareColor; // 0xC8
	::UnityEngine::Rendering::ColorParameter* sunColor; // 0xD0
	::UnityEngine::Rendering::FloatParameter* sunDiscSize; // 0xD8
	::UnityEngine::Rendering::ClampedFloatParameter* sunEdgeSmooth; // 0xE0
	::UnityEngine::Rendering::ColorParameter* moonColor; // 0xE8
	::UnityEngine::Rendering::FloatParameter* moonDiscSize; // 0xF0
	::UnityEngine::Rendering::ClampedFloatParameter* moonEdgeSmooth; // 0xF8
	::UnityEngine::Rendering::BoolParameter* useStars; // 0x100
	::UnityEngine::Rendering::MinFloatParameter* intensity; // 0x108
	::UnityEngine::Rendering::ClampedFloatParameter* density; // 0x110
	::UnityEngine::Rendering::ClampedFloatParameter* size; // 0x118
	::UnityEngine::Rendering::ClampedFloatParameter* flicker; // 0x120
	::UnityEngine::Rendering::GradientParameter* color; // 0x128
	::UnityEngine::Rendering::BoolParameter* useStarMask; // 0x130
	::UnityEngine::Rendering::CubemapParameter* starMask; // 0x138
	::UnityEngine::Rendering::FloatParameter* starMaskIntensity; // 0x140
	::UnityEngine::Rendering::BoolParameter* useLongExposure; // 0x148
	::UnityEngine::Rendering::ClampedFloatParameter* luminanceLimit; // 0x150
	::UnityEngine::Rendering::BoolParameter* forceRenderSun; // 0x158

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + SKYBOX__CTOR_OFFSET))(this);
	}

	::System::Boolean IsActive()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + SKYBOX_ISACTIVE_OFFSET))(this);
	}
};
