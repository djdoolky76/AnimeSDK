#pragma once
#include "unitysdk/unitysdk.h"

namespace GPUParticles
{
	inline static constexpr unsigned int CustomDataVectorComponentMode_TypeDefinitionIndex = 18460;

	enum class CustomDataVectorComponentMode : ::System::Int32
	{
		Constant = 0,
		RandomBetween = 1,
		Curve = 2,
		RandomBetweenTwoCurves = 3,
	};
}
