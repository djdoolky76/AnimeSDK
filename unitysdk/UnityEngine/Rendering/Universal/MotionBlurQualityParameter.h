#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/UnityEngine/Rendering/Universal/MotionBlurQuality.h"

#define UNITYENGINE_RENDERING_UNIVERSAL_MOTIONBLURQUALITYPARAMETER__CTOR_OFFSET UNITYSDK_OFFSET(0x14E68EB0)

namespace UnityEngine::Rendering::Universal
{
	inline static constexpr unsigned int MotionBlurQualityParameter_TypeDefinitionIndex = 48075;

	class MotionBlurQualityParameter
	{
	public:
		::System::Void _ctor(::UnityEngine::Rendering::Universal::MotionBlurQuality E195662459BB85EA, ::System::Boolean FA00159DAE8D5B90)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Rendering::Universal::MotionBlurQuality, ::System::Boolean))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_MOTIONBLURQUALITYPARAMETER__CTOR_OFFSET))(this, E195662459BB85EA, FA00159DAE8D5B90);
		}
	};
}
