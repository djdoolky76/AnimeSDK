#pragma once
#include "unitysdk/unitysdk.h"

namespace NapFire
{
	inline static constexpr unsigned int NapFireVolumeSamplingMode_TypeDefinitionIndex = 18145;

	enum class NapFireVolumeSamplingMode : ::System::Int32
	{
		Trilinear = 0,
		Tricubic = 1,
		StochasticTricubic = 2,
	};
}
