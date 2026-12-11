#pragma once
#include "unitysdk/unitysdk.h"

namespace SmoothShakePro
{
	inline static constexpr unsigned int Shaker_NoiseType_TypeDefinitionIndex = 60316;

	enum class Shaker_NoiseType : ::System::Int32
	{
		SineWave = 0,
		WhiteNoise = 1,
		BrownianNoise = 2,
		PerlinNoise = 3,
		GaussianNoise = 4,
		SquareWave = 5,
		Sawtooth = 6,
		TriangleWave = 7,
		Constant = 8,
		Custom = 9,
	};
}
