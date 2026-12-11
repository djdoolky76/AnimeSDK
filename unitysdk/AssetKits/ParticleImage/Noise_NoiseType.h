#pragma once
#include "unitysdk/unitysdk.h"

namespace AssetKits::ParticleImage
{
	inline static constexpr unsigned int Noise_NoiseType_TypeDefinitionIndex = 59704;

	enum class Noise_NoiseType : ::System::Int32
	{
		OpenSimplex2 = 0,
		OpenSimplex2S = 1,
		Cellular = 2,
		Perlin = 3,
		ValueCubic = 4,
		Value = 5,
	};
}
