#pragma once
#include "unitysdk/unitysdk.h"

namespace GPUParticles
{
	inline static constexpr unsigned int BySpeedValueMode_TypeDefinitionIndex = 18455;

	enum class BySpeedValueMode : ::System::Int32
	{
		Curve = 0,
		RandomBetweenTwoConstants = 1,
		RandomBetweenTwoCurves = 2,
	};
}
