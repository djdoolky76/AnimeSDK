#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/UnityEngine/Rendering/VolumeComponent.h"

namespace UnityEngine::Rendering { class ClampedFloatParameter; }
namespace UnityEngine::Rendering { class ColorParameter; }

#define UNITYENGINE_RENDERING_UNIVERSAL_SPLITTONING_ISACTIVE_OFFSET UNITYSDK_OFFSET(0x14E0E5A0)
#define UNITYENGINE_RENDERING_UNIVERSAL_SPLITTONING_ISTILECOMPATIBLE_OFFSET UNITYSDK_OFFSET(0x14E0E590)
#define UNITYENGINE_RENDERING_UNIVERSAL_SPLITTONING__CTOR_OFFSET UNITYSDK_OFFSET(0x14E0E480)

namespace UnityEngine::Rendering::Universal
{
	inline static constexpr unsigned int SplitToning_TypeDefinitionIndex = 47824;

	class SplitToning : public ::UnityEngine::Rendering::VolumeComponent
	{
	public:
		::UnityEngine::Rendering::ColorParameter* shadows; // 0x38
		::UnityEngine::Rendering::ColorParameter* highlights; // 0x40
		::UnityEngine::Rendering::ClampedFloatParameter* balance; // 0x48

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_SPLITTONING__CTOR_OFFSET))(this);
		}

		::System::Boolean IsTileCompatible()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_SPLITTONING_ISTILECOMPATIBLE_OFFSET))(this);
		}

		::System::Boolean IsActive()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_SPLITTONING_ISACTIVE_OFFSET))(this);
		}
	};
}
