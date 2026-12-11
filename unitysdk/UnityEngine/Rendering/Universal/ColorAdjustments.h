#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/UnityEngine/Rendering/VolumeComponent.h"

namespace UnityEngine::Rendering { class ClampedFloatParameter; }
namespace UnityEngine::Rendering { class ColorParameter; }
namespace UnityEngine::Rendering { class FloatParameter; }

#define UNITYENGINE_RENDERING_UNIVERSAL_COLORADJUSTMENTS_ISACTIVE_OFFSET UNITYSDK_OFFSET(0x14D46D90)
#define UNITYENGINE_RENDERING_UNIVERSAL_COLORADJUSTMENTS_ISTILECOMPATIBLE_OFFSET UNITYSDK_OFFSET(0x14D46C30)
#define UNITYENGINE_RENDERING_UNIVERSAL_COLORADJUSTMENTS__CTOR_OFFSET UNITYSDK_OFFSET(0x14D46C40)

namespace UnityEngine::Rendering::Universal
{
	inline static constexpr unsigned int ColorAdjustments_TypeDefinitionIndex = 47342;

	class ColorAdjustments : public ::UnityEngine::Rendering::VolumeComponent
	{
	public:
		::UnityEngine::Rendering::FloatParameter* postExposure; // 0x38
		::UnityEngine::Rendering::ClampedFloatParameter* contrast; // 0x40
		::UnityEngine::Rendering::ColorParameter* colorFilter; // 0x48
		::UnityEngine::Rendering::ClampedFloatParameter* hueShift; // 0x50
		::UnityEngine::Rendering::ClampedFloatParameter* saturation; // 0x58

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_COLORADJUSTMENTS__CTOR_OFFSET))(this);
		}

		::System::Boolean IsTileCompatible()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_COLORADJUSTMENTS_ISTILECOMPATIBLE_OFFSET))(this);
		}

		::System::Boolean IsActive()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_COLORADJUSTMENTS_ISACTIVE_OFFSET))(this);
		}
	};
}
