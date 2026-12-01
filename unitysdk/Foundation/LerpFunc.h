#pragma once
#include "unitysdk/unitysdk.h"

namespace Foundation
{
	inline static constexpr unsigned int LerpFunc_TypeDefinitionIndex = 8744;

	enum class LerpFunc : ::System::Int32
	{
		SinInOut = 4,
		Linear = 0,
		EaseOut = 6,
		CircularOut = 12,
		ExpoOut = 9,
		SinIn = 2,
		ExpoInOut = 10,
		SmoothStep = 16,
		CircularIn = 11,
		EaseIn = 5,
		EaseInOut = 7,
		CircularInOut = 13,
		SinOut = 3,
		Step = 1,
		ExpoIn = 8,
		SmoothArrival = 14,
		SmoothDeparture = 15,
	};
}
