#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/UnityEngine/Rendering/VolumeComponent.h"

namespace UnityEngine::Rendering { class ClampedFloatParameter; }

#define UNITYENGINE_RENDERING_UNIVERSAL_CHANNELMIXER_ISACTIVE_OFFSET UNITYSDK_OFFSET(0x14E820F0)
#define UNITYENGINE_RENDERING_UNIVERSAL_CHANNELMIXER_ISTILECOMPATIBLE_OFFSET UNITYSDK_OFFSET(0x14E822C0)
#define UNITYENGINE_RENDERING_UNIVERSAL_CHANNELMIXER__CTOR_OFFSET UNITYSDK_OFFSET(0x14E822D0)

namespace UnityEngine::Rendering::Universal
{
	inline static constexpr unsigned int ChannelMixer_TypeDefinitionIndex = 48150;

	class ChannelMixer : public ::UnityEngine::Rendering::VolumeComponent
	{
	public:
		::UnityEngine::Rendering::ClampedFloatParameter* redOutRedIn; // 0x38
		::UnityEngine::Rendering::ClampedFloatParameter* redOutGreenIn; // 0x40
		::UnityEngine::Rendering::ClampedFloatParameter* redOutBlueIn; // 0x48
		::UnityEngine::Rendering::ClampedFloatParameter* greenOutRedIn; // 0x50
		::UnityEngine::Rendering::ClampedFloatParameter* greenOutGreenIn; // 0x58
		::UnityEngine::Rendering::ClampedFloatParameter* greenOutBlueIn; // 0x60
		::UnityEngine::Rendering::ClampedFloatParameter* blueOutRedIn; // 0x68
		::UnityEngine::Rendering::ClampedFloatParameter* blueOutGreenIn; // 0x70
		::UnityEngine::Rendering::ClampedFloatParameter* blueOutBlueIn; // 0x78

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_CHANNELMIXER__CTOR_OFFSET))(this);
		}

		::System::Boolean IsActive()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_CHANNELMIXER_ISACTIVE_OFFSET))(this);
		}

		::System::Boolean IsTileCompatible()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_CHANNELMIXER_ISTILECOMPATIBLE_OFFSET))(this);
		}
	};
}
