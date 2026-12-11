#pragma once
#include "unitysdk/unitysdk.h"

inline static constexpr unsigned int VolumeNoise_NoiseType_TypeDefinitionIndex = 47740;

enum class VolumeNoise_NoiseType : ::System::Int32
{
	None = 0,
	Texture = 1,
	Perlin = 2,
	Worley = 3,
	PerlinWorley = 4,
	Billow = 5,
	Curl = 6,
};
