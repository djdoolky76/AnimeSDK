#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/UnityEngine/Rendering/Universal/MotionBlurMode.h"

#define UNITYENGINE_RENDERING_UNIVERSAL_MOTIONBLURMODEPARAMETER__CTOR_OFFSET UNITYSDK_OFFSET(0x14E25B00)

namespace UnityEngine::Rendering::Universal
{
	inline static constexpr unsigned int MotionBlurModeParameter_TypeDefinitionIndex = 47891;

	class MotionBlurModeParameter
	{
	public:
		::System::Void _ctor(::UnityEngine::Rendering::Universal::MotionBlurMode E195662459BB85EA, ::System::Boolean FA00159DAE8D5B90)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Rendering::Universal::MotionBlurMode, ::System::Boolean))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_MOTIONBLURMODEPARAMETER__CTOR_OFFSET))(this, E195662459BB85EA, FA00159DAE8D5B90);
		}
	};
}
