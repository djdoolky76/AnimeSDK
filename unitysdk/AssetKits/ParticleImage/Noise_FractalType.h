#pragma once
#include "unitysdk/unitysdk.h"

namespace AssetKits::ParticleImage
{
	inline static constexpr unsigned int Noise_FractalType_TypeDefinitionIndex = 59706;

	enum class Noise_FractalType : ::System::Int32
	{
		None = 0,
		FBm = 1,
		Ridged = 2,
		PingPong = 3,
		DomainWarpProgressive = 4,
		DomainWarpIndependent = 5,
	};
}
