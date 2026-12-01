#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/GPUParticles/EmitterCustomChannelGpu.h"
#include "unitysdk/System/ValueType.h"

namespace GPUParticles
{
	inline static constexpr unsigned int EmitterCustomData_TypeDefinitionIndex = 18505;

	struct alignas(4) EmitterCustomData
	{
		::GPUParticles::EmitterCustomChannelGpu ch0; // 0x10
		::GPUParticles::EmitterCustomChannelGpu ch1; // 0x90
	};
}
