#pragma once
#include "unitysdk/unitysdk.h"

namespace GPUParticles
{
	inline static constexpr unsigned int NoiseValueMode_TypeDefinitionIndex = 18478;

	enum class NoiseValueMode : ::System::Int32
	{
		Constant = 0,
		RandomBetweenTwoConstants = 1,
		Curve = 2,
		RandomBetweenTwoCurves = 3,
	};
}
