#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/GPUParticles/ParticleCore.h"
#include "unitysdk/GPUParticles/ParticleRareFields.h"
#include "unitysdk/System/ValueType.h"

namespace GPUParticles
{
	inline static constexpr unsigned int ParticleRare_TypeDefinitionIndex = 18513;

	struct alignas(4) ParticleRare
	{
		::GPUParticles::ParticleCore core; // 0x10
		::GPUParticles::ParticleRareFields rare; // 0x54
	};
}
