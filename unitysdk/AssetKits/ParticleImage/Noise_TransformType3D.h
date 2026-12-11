#pragma once
#include "unitysdk/unitysdk.h"

namespace AssetKits::ParticleImage
{
	inline static constexpr unsigned int Noise_TransformType3D_TypeDefinitionIndex = 59710;

	enum class Noise_TransformType3D : ::System::Int32
	{
		None = 0,
		ImproveXYPlanes = 1,
		ImproveXZPlanes = 2,
		DefaultOpenSimplex2 = 3,
	};
}
