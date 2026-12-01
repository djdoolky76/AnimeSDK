#pragma once
#include "unitysdk/unitysdk.h"

namespace GPUParticles
{
	inline static constexpr unsigned int SizeMode_TypeDefinitionIndex = 18452;

	enum class SizeMode : ::System::Int32
	{
		Constant = 0,
		RandomBetweenTwoConstants = 1,
		Curve = 2,
		RandomBetweenTwoCurves = 3,
	};
}
