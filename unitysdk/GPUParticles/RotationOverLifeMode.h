#pragma once
#include "unitysdk/unitysdk.h"

namespace GPUParticles
{
	inline static constexpr unsigned int RotationOverLifeMode_TypeDefinitionIndex = 18456;

	enum class RotationOverLifeMode : ::System::Int32
	{
		Constant = 0,
		RandomBetweenTwoConstants = 1,
		Curve = 2,
		RandomBetweenTwoCurves = 3,
	};
}
