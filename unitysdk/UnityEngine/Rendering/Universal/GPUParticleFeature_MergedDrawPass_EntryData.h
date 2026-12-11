#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/UnityEngine/Rendering/Universal/GPUParticleFeature_ParticleBufferData.h"

namespace UnityEngine::Rendering::Universal { class GPUParticleFeature_ParticleData; }

namespace UnityEngine::Rendering::Universal
{
	inline static constexpr unsigned int GPUParticleFeature_MergedDrawPass_EntryData_TypeDefinitionIndex = 47763;

	struct alignas(8) GPUParticleFeature_MergedDrawPass_EntryData
	{
		::UnityEngine::Rendering::Universal::GPUParticleFeature_ParticleData* particleData; // 0x10
		::UnityEngine::Rendering::Universal::GPUParticleFeature_ParticleBufferData particleBuffers; // 0x18
	};
}
