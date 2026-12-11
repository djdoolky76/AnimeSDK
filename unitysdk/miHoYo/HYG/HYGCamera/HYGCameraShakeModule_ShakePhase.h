#pragma once
#include "unitysdk/unitysdk.h"

namespace miHoYo::HYG::HYGCamera
{
	inline static constexpr unsigned int HYGCameraShakeModule_ShakePhase_TypeDefinitionIndex = 20753;

	enum class HYGCameraShakeModule_ShakePhase : ::System::Int32
	{
		Idle = 0,
		FadeIn = 1,
		Sustain = 2,
		FadeOut = 3,
	};
}
