#pragma once
#include "unitysdk/unitysdk.h"

namespace AssetKits::ParticleImage
{
	inline static constexpr unsigned int Noise_RotationType3D_TypeDefinitionIndex = 59705;

	enum class Noise_RotationType3D : ::System::Int32
	{
		None = 0,
		ImproveXYPlanes = 1,
		ImproveXZPlanes = 2,
	};
}
