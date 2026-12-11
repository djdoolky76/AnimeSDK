#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/UnityEngine/Rendering/VolumeComponent.h"

namespace UnityEngine::Rendering { class ClampedFloatParameter; }
namespace UnityEngine::Rendering { class ColorParameter; }
namespace UnityEngine::Rendering { class FloatParameter; }

#define UNITYENGINE_RENDERING_UNIVERSAL_CHARACTERCOLORADJUSTMENTS_ISACTIVE_OFFSET UNITYSDK_OFFSET(0x14E6CD90)
#define UNITYENGINE_RENDERING_UNIVERSAL_CHARACTERCOLORADJUSTMENTS_ISTILECOMPATIBLE_OFFSET UNITYSDK_OFFSET(0x14E6CD80)
#define UNITYENGINE_RENDERING_UNIVERSAL_CHARACTERCOLORADJUSTMENTS__CTOR_OFFSET UNITYSDK_OFFSET(0x14E6CEE0)

namespace UnityEngine::Rendering::Universal
{
	inline static constexpr unsigned int CharacterColorAdjustments_TypeDefinitionIndex = 48089;

	class CharacterColorAdjustments : public ::UnityEngine::Rendering::VolumeComponent
	{
	public:
		::UnityEngine::Rendering::FloatParameter* postExposure; // 0x38
		::UnityEngine::Rendering::ClampedFloatParameter* contrast; // 0x40
		::UnityEngine::Rendering::ColorParameter* colorFilter; // 0x48
		::UnityEngine::Rendering::ClampedFloatParameter* hueShift; // 0x50
		::UnityEngine::Rendering::ClampedFloatParameter* saturation; // 0x58

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_CHARACTERCOLORADJUSTMENTS__CTOR_OFFSET))(this);
		}

		::System::Boolean IsTileCompatible()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_CHARACTERCOLORADJUSTMENTS_ISTILECOMPATIBLE_OFFSET))(this);
		}

		::System::Boolean IsActive()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_CHARACTERCOLORADJUSTMENTS_ISACTIVE_OFFSET))(this);
		}
	};
}
