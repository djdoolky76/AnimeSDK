#pragma once
#include "unitysdk/unitysdk.h"

namespace AssetKits::ParticleImage
{
	inline static constexpr unsigned int Noise_CellularDistanceFunction_TypeDefinitionIndex = 59707;

	enum class Noise_CellularDistanceFunction : ::System::Int32
	{
		Euclidean = 0,
		EuclideanSq = 1,
		Manhattan = 2,
		Hybrid = 3,
	};
}
