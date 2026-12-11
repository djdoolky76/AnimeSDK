#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/UnityEngine/Rendering/Universal/TonemappingMode.h"

#define UNITYENGINE_RENDERING_UNIVERSAL_TONEMAPPINGMODEPARAMETER__CTOR_OFFSET UNITYSDK_OFFSET(0x14E41D30)

namespace UnityEngine::Rendering::Universal
{
	inline static constexpr unsigned int TonemappingModeParameter_TypeDefinitionIndex = 47961;

	class TonemappingModeParameter
	{
	public:
		::System::Void _ctor(::UnityEngine::Rendering::Universal::TonemappingMode E195662459BB85EA, ::System::Boolean FA00159DAE8D5B90)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Rendering::Universal::TonemappingMode, ::System::Boolean))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_TONEMAPPINGMODEPARAMETER__CTOR_OFFSET))(this, E195662459BB85EA, FA00159DAE8D5B90);
		}
	};
}
