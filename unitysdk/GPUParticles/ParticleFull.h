#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/GPUParticles/ParticleCommonFields.h"
#include "unitysdk/GPUParticles/ParticleCore.h"
#include "unitysdk/GPUParticles/ParticleRareFields.h"
#include "unitysdk/System/ValueType.h"

namespace GPUParticles
{
	inline static constexpr unsigned int ParticleFull_TypeDefinitionIndex = 18514;

	struct alignas(4) ParticleFull
	{
		::GPUParticles::ParticleCore core; // 0x10
		::GPUParticles::ParticleCommonFields common; // 0x54
		::GPUParticles::ParticleRareFields rare; // 0x84
	};
}
