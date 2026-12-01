#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/UnityEngine/Rendering/Universal/VREffectsDistortionMode.h"

#define UNITYENGINE_RENDERING_UNIVERSAL_VREFFECTSDISTORTIONMODEPARAMETER__CTOR_OFFSET UNITYSDK_OFFSET(0x1E3F66E0)

namespace UnityEngine::Rendering::Universal
{
	inline static constexpr unsigned int VREffectsDistortionModeParameter_TypeDefinitionIndex = 27472;

	class VREffectsDistortionModeParameter
	{
	public:
		::System::Void _ctor(::UnityEngine::Rendering::Universal::VREffectsDistortionMode value, ::System::Boolean overrideState)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Rendering::Universal::VREffectsDistortionMode, ::System::Boolean))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_VREFFECTSDISTORTIONMODEPARAMETER__CTOR_OFFSET))(this, value, overrideState);
		}
	};
}
