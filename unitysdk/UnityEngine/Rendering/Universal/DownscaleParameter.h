#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/UnityEngine/Rendering/Universal/BloomDownscaleMode.h"

#define UNITYENGINE_RENDERING_UNIVERSAL_DOWNSCALEPARAMETER__CTOR_OFFSET UNITYSDK_OFFSET(0x14D47520)

namespace UnityEngine::Rendering::Universal
{
	inline static constexpr unsigned int DownscaleParameter_TypeDefinitionIndex = 47344;

	class DownscaleParameter
	{
	public:
		::System::Void _ctor(::UnityEngine::Rendering::Universal::BloomDownscaleMode E195662459BB85EA, ::System::Boolean FA00159DAE8D5B90)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Rendering::Universal::BloomDownscaleMode, ::System::Boolean))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_DOWNSCALEPARAMETER__CTOR_OFFSET))(this, E195662459BB85EA, FA00159DAE8D5B90);
		}
	};
}
