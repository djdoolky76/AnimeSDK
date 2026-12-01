#pragma once
#include "unitysdk/unitysdk.h"

namespace GPUParticles
{
	inline static constexpr unsigned int LifetimeMode_TypeDefinitionIndex = 18453;

	enum class LifetimeMode : ::System::Int32
	{
		Constant = 0,
		RandomBetweenTwoConstants = 1,
		Curve = 2,
		RandomBetweenTwoCurves = 3,
	};
}
