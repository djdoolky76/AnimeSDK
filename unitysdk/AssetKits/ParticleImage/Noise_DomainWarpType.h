#pragma once
#include "unitysdk/unitysdk.h"

namespace AssetKits::ParticleImage
{
	inline static constexpr unsigned int Noise_DomainWarpType_TypeDefinitionIndex = 59709;

	enum class Noise_DomainWarpType : ::System::Int32
	{
		OpenSimplex2 = 0,
		OpenSimplex2Reduced = 1,
		BasicGrid = 2,
	};
}
