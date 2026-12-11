#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/UnityEngine/Rendering/VolumeComponent.h"

namespace UnityEngine::Rendering { class ClampedFloatParameter; }
namespace UnityEngine::Rendering { class ColorParameter; }
namespace UnityEngine::Rendering { class FloatParameter; }
namespace UnityEngine::Rendering { class Vector2Parameter; }

#define UNITYENGINE_RENDERING_UNIVERSAL_VIGNETTE_ISACTIVE_OFFSET UNITYSDK_OFFSET(0x14DCEE10)
#define UNITYENGINE_RENDERING_UNIVERSAL_VIGNETTE_ISTILECOMPATIBLE_OFFSET UNITYSDK_OFFSET(0x14DCEC80)
#define UNITYENGINE_RENDERING_UNIVERSAL_VIGNETTE__CTOR_OFFSET UNITYSDK_OFFSET(0x14DCEC90)

namespace UnityEngine::Rendering::Universal
{
	inline static constexpr unsigned int Vignette_TypeDefinitionIndex = 47723;

	class Vignette : public ::UnityEngine::Rendering::VolumeComponent
	{
	public:
		::UnityEngine::Rendering::ColorParameter* color; // 0x38
		::UnityEngine::Rendering::Vector2Parameter* center; // 0x40
		::UnityEngine::Rendering::FloatParameter* centerYLookingUp; // 0x48
		::UnityEngine::Rendering::FloatParameter* centerYLookingDown; // 0x50
		::UnityEngine::Rendering::Vector2Parameter* scale; // 0x58
		::UnityEngine::Rendering::ClampedFloatParameter* smoothness; // 0x60

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_VIGNETTE__CTOR_OFFSET))(this);
		}

		::System::Boolean IsTileCompatible()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_VIGNETTE_ISTILECOMPATIBLE_OFFSET))(this);
		}

		::System::Boolean IsActive()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_VIGNETTE_ISACTIVE_OFFSET))(this);
		}
	};
}
