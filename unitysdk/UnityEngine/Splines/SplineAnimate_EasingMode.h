#pragma once
#include "unitysdk/unitysdk.h"

namespace UnityEngine::Splines
{
	inline static constexpr unsigned int SplineAnimate_EasingMode_TypeDefinitionIndex = 60461;

	enum class SplineAnimate_EasingMode : ::System::Int32
	{
		None = 0,
		EaseIn = 1,
		EaseOut = 2,
		EaseInOut = 3,
	};
}
