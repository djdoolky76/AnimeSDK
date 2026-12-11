#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/UnityEngine/Rendering/Universal/DepthOfFieldMode.h"

#define UNITYENGINE_RENDERING_UNIVERSAL_DEPTHOFFIELDMODEPARAMETER__CTOR_OFFSET UNITYSDK_OFFSET(0x14EC5310)

namespace UnityEngine::Rendering::Universal
{
	inline static constexpr unsigned int DepthOfFieldModeParameter_TypeDefinitionIndex = 48270;

	class DepthOfFieldModeParameter
	{
	public:
		::System::Void _ctor(::UnityEngine::Rendering::Universal::DepthOfFieldMode E195662459BB85EA, ::System::Boolean FA00159DAE8D5B90)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Rendering::Universal::DepthOfFieldMode, ::System::Boolean))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_DEPTHOFFIELDMODEPARAMETER__CTOR_OFFSET))(this, E195662459BB85EA, FA00159DAE8D5B90);
		}
	};
}
