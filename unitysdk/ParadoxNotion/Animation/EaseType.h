#pragma once
#include "unitysdk/unitysdk.h"

namespace ParadoxNotion::Animation
{
	inline static constexpr unsigned int EaseType_TypeDefinitionIndex = 30631;

	enum class EaseType : ::System::Int32
	{
		QuinticInOut = 9,
		Linear = 0,
		QuadraticIn = 1,
		CircularOut = 17,
		ExponentialInOut = 15,
		BounceOut = 26,
		ElasticOut = 23,
		BackIn = 28,
		QuadraticOut = 2,
		ExponentialIn = 13,
		QuarticIn = 4,
		QuinticOut = 8,
		BounceIn = 25,
		SinusoidalInOut = 21,
		QuarticOut = 5,
		QuadraticInOut = 3,
		QuinticIn = 7,
		ExponentialOut = 14,
		SinusoidalIn = 19,
		ElasticIn = 22,
		ElasticInOut = 24,
		CircularIn = 16,
		CubicInOut = 12,
		BackInOut = 30,
		CubicOut = 11,
		CubicIn = 10,
		BackOut = 29,
		SinusoidalOut = 20,
		BounceInOut = 27,
		QuarticInOut = 6,
		CircularInOut = 18,
	};
}
