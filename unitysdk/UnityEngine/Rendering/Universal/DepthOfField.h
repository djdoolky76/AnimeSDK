#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/UnityEngine/Rendering/VolumeComponent.h"

namespace UnityEngine::Rendering { class BoolParameter; }
namespace UnityEngine::Rendering { class ClampedFloatParameter; }
namespace UnityEngine::Rendering { class ClampedIntParameter; }
namespace UnityEngine::Rendering { class MinFloatParameter; }
namespace UnityEngine::Rendering::Universal { class DepthOfFieldModeParameter; }

#define UNITYENGINE_RENDERING_UNIVERSAL_DEPTHOFFIELD_ISACTIVE_OFFSET UNITYSDK_OFFSET(0x14D4F010)
#define UNITYENGINE_RENDERING_UNIVERSAL_DEPTHOFFIELD_ISTILECOMPATIBLE_OFFSET UNITYSDK_OFFSET(0x14D4F000)
#define UNITYENGINE_RENDERING_UNIVERSAL_DEPTHOFFIELD__CTOR_OFFSET UNITYSDK_OFFSET(0x14D4F090)

namespace UnityEngine::Rendering::Universal
{
	inline static constexpr unsigned int DepthOfField_TypeDefinitionIndex = 47378;

	class DepthOfField : public ::UnityEngine::Rendering::VolumeComponent
	{
	public:
		::UnityEngine::Rendering::Universal::DepthOfFieldModeParameter* mode; // 0x38
		::UnityEngine::Rendering::MinFloatParameter* gaussianStart; // 0x40
		::UnityEngine::Rendering::MinFloatParameter* gaussianEnd; // 0x48
		::UnityEngine::Rendering::ClampedFloatParameter* gaussianMaxRadius; // 0x50
		::UnityEngine::Rendering::BoolParameter* highQualitySampling; // 0x58
		::UnityEngine::Rendering::MinFloatParameter* focusDistance; // 0x60
		::UnityEngine::Rendering::ClampedFloatParameter* aperture; // 0x68
		::UnityEngine::Rendering::ClampedFloatParameter* focalLength; // 0x70
		::UnityEngine::Rendering::ClampedIntParameter* bladeCount; // 0x78
		::UnityEngine::Rendering::ClampedFloatParameter* bladeCurvature; // 0x80
		::UnityEngine::Rendering::ClampedFloatParameter* bladeRotation; // 0x88

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_DEPTHOFFIELD__CTOR_OFFSET))(this);
		}

		::System::Boolean IsTileCompatible()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_DEPTHOFFIELD_ISTILECOMPATIBLE_OFFSET))(this);
		}

		::System::Boolean IsActive()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_DEPTHOFFIELD_ISACTIVE_OFFSET))(this);
		}
	};
}
