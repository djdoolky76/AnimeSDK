#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/UnityEngine/Rendering/VolumeComponent.h"

namespace UnityEngine::Rendering { class BoolParameter; }
namespace UnityEngine::Rendering { class ClampedFloatParameter; }
namespace UnityEngine::Rendering::Universal { class HDRACESPresetParameter; }
namespace UnityEngine::Rendering::Universal { class NeutralRangeReductionModeParameter; }
namespace UnityEngine::Rendering::Universal { class TonemappingModeParameter; }

#define UNITYENGINE_RENDERING_UNIVERSAL_TONEMAPPING_ISACTIVE_OFFSET UNITYSDK_OFFSET(0x14DCD840)
#define UNITYENGINE_RENDERING_UNIVERSAL_TONEMAPPING_ISTILECOMPATIBLE_OFFSET UNITYSDK_OFFSET(0x14DCDA60)
#define UNITYENGINE_RENDERING_UNIVERSAL_TONEMAPPING__CTOR_OFFSET UNITYSDK_OFFSET(0x14DCD870)

namespace UnityEngine::Rendering::Universal
{
	inline static constexpr unsigned int Tonemapping_TypeDefinitionIndex = 47718;

	class Tonemapping : public ::UnityEngine::Rendering::VolumeComponent
	{
	public:
		::UnityEngine::Rendering::Universal::TonemappingModeParameter* mode; // 0x38
		::UnityEngine::Rendering::Universal::NeutralRangeReductionModeParameter* neutralHDRRangeReductionMode; // 0x40
		::UnityEngine::Rendering::Universal::HDRACESPresetParameter* acesPreset; // 0x48
		::UnityEngine::Rendering::ClampedFloatParameter* hueShiftAmount; // 0x50
		::UnityEngine::Rendering::BoolParameter* detectPaperWhite; // 0x58
		::UnityEngine::Rendering::ClampedFloatParameter* paperWhite; // 0x60
		::UnityEngine::Rendering::BoolParameter* detectBrightnessLimits; // 0x68
		::UnityEngine::Rendering::ClampedFloatParameter* minNits; // 0x70
		::UnityEngine::Rendering::ClampedFloatParameter* maxNits; // 0x78

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_TONEMAPPING__CTOR_OFFSET))(this);
		}

		::System::Boolean IsActive()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_TONEMAPPING_ISACTIVE_OFFSET))(this);
		}

		::System::Boolean IsTileCompatible()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_TONEMAPPING_ISTILECOMPATIBLE_OFFSET))(this);
		}
	};
}
