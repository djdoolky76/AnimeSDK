#pragma once
#include "unitysdk/unitysdk.h"

namespace GPUParticles
{
	inline static constexpr unsigned int GPUParticleComputeKernels_Feature_TypeDefinitionIndex = 18485;

	enum class GPUParticleComputeKernels_Feature : ::System::Int32
	{
		None = 0,
		Noise = 1,
		Collision = 2,
		SubEmitters = 4,
		TextureSheet = 8,
		SpeedOverLife = 16,
	};
}
