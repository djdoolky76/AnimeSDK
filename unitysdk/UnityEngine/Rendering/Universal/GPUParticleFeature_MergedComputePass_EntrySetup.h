#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"

namespace UnityEngine::Rendering::Universal { class GPUParticleFeature_ParticleData; }

namespace UnityEngine::Rendering::Universal
{
	inline static constexpr unsigned int GPUParticleFeature_MergedComputePass_EntrySetup_TypeDefinitionIndex = 47759;

	struct alignas(8) GPUParticleFeature_MergedComputePass_EntrySetup
	{
		::UnityEngine::Rendering::Universal::GPUParticleFeature_ParticleData* data; // 0x10
		::System::Int32 bufferIndex; // 0x18
	};
}
