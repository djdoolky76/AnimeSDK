#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/UnityEngine/Rendering/VolumeComponent.h"

namespace UnityEngine::Rendering { class ClampedFloatParameter; }
namespace UnityEngine::Rendering::Universal { class MotionBlurModeParameter; }
namespace UnityEngine::Rendering::Universal { class MotionBlurQualityParameter; }

#define UNITYENGINE_RENDERING_UNIVERSAL_MOTIONBLUR_ISACTIVE_OFFSET UNITYSDK_OFFSET(0x14D766F0)
#define UNITYENGINE_RENDERING_UNIVERSAL_MOTIONBLUR_ISTILECOMPATIBLE_OFFSET UNITYSDK_OFFSET(0x14D766E0)
#define UNITYENGINE_RENDERING_UNIVERSAL_MOTIONBLUR__CTOR_OFFSET UNITYSDK_OFFSET(0x14D76750)

namespace UnityEngine::Rendering::Universal
{
	inline static constexpr unsigned int MotionBlur_TypeDefinitionIndex = 47501;

	class MotionBlur : public ::UnityEngine::Rendering::VolumeComponent
	{
	public:
		::UnityEngine::Rendering::Universal::MotionBlurModeParameter* mode; // 0x38
		::UnityEngine::Rendering::Universal::MotionBlurQualityParameter* quality; // 0x40
		::UnityEngine::Rendering::ClampedFloatParameter* intensity; // 0x48
		::UnityEngine::Rendering::ClampedFloatParameter* clamp; // 0x50

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_MOTIONBLUR__CTOR_OFFSET))(this);
		}

		::System::Boolean IsTileCompatible()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_MOTIONBLUR_ISTILECOMPATIBLE_OFFSET))(this);
		}

		::System::Boolean IsActive()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_MOTIONBLUR_ISACTIVE_OFFSET))(this);
		}
	};
}
