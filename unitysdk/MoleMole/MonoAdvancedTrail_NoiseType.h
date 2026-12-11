#pragma once
#include "unitysdk/unitysdk.h"

namespace MoleMole
{
	inline static constexpr unsigned int MonoAdvancedTrail_NoiseType_TypeDefinitionIndex = 3085;

	enum class MonoAdvancedTrail_NoiseType : ::System::Int32
	{
		PerlinNoise = 0,
		PerlinNoiseNew = 1,
		SinWave = 2,
	};
}
