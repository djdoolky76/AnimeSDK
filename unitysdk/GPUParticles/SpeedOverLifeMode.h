#pragma once
#include "unitysdk/unitysdk.h"

namespace GPUParticles
{
	inline static constexpr unsigned int SpeedOverLifeMode_TypeDefinitionIndex = 18458;

	enum class SpeedOverLifeMode : ::System::Int32
	{
		Curve = 0,
		RandomBetweenTwoCurves = 1,
		Constant = 2,
		RandomBetweenTwoConstants = 3,
	};
}
