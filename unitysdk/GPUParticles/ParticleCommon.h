#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/GPUParticles/ParticleCommonFields.h"
#include "unitysdk/GPUParticles/ParticleCore.h"
#include "unitysdk/System/ValueType.h"

namespace GPUParticles
{
	inline static constexpr unsigned int ParticleCommon_TypeDefinitionIndex = 18512;

	struct alignas(4) ParticleCommon
	{
		::GPUParticles::ParticleCore core; // 0x10
		::GPUParticles::ParticleCommonFields common; // 0x54
	};
}
