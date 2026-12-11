#pragma once
#include "unitysdk/unitysdk.h"

namespace Animancer
{
	inline static constexpr unsigned int Easing_Function_TypeDefinitionIndex = 58063;

	enum class Easing_Function : ::System::Int32
	{
		Linear = 0,
		QuadraticIn = 1,
		QuadraticOut = 2,
		QuadraticInOut = 3,
		CubicIn = 4,
		CubicOut = 5,
		CubicInOut = 6,
		QuarticIn = 7,
		QuarticOut = 8,
		QuarticInOut = 9,
		QuinticIn = 10,
		QuinticOut = 11,
		QuinticInOut = 12,
		SineIn = 13,
		SineOut = 14,
		SineInOut = 15,
		ExponentialIn = 16,
		ExponentialOut = 17,
		ExponentialInOut = 18,
		CircularIn = 19,
		CircularOut = 20,
		CircularInOut = 21,
		BackIn = 22,
		BackOut = 23,
		BackInOut = 24,
		BounceIn = 25,
		BounceOut = 26,
		BounceInOut = 27,
		ElasticIn = 28,
		ElasticOut = 29,
		ElasticInOut = 30,
	};
}
