#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/UnityEngine/Rendering/Universal/HDRACESPreset.h"

#define UNITYENGINE_RENDERING_UNIVERSAL_HDRACESPRESETPARAMETER__CTOR_OFFSET UNITYSDK_OFFSET(0x14D9A470)

namespace UnityEngine::Rendering::Universal
{
	inline static constexpr unsigned int HDRACESPresetParameter_TypeDefinitionIndex = 47591;

	class HDRACESPresetParameter
	{
	public:
		::System::Void _ctor(::UnityEngine::Rendering::Universal::HDRACESPreset E195662459BB85EA, ::System::Boolean FA00159DAE8D5B90)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Rendering::Universal::HDRACESPreset, ::System::Boolean))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_HDRACESPRESETPARAMETER__CTOR_OFFSET))(this, E195662459BB85EA, FA00159DAE8D5B90);
		}
	};
}
