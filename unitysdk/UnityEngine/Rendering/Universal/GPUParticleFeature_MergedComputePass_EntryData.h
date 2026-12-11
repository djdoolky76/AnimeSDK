#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/UnityEngine/Rendering/Universal/GPUParticleFeature_ParticleBufferData.h"

namespace UnityEngine::Rendering::Universal { class GPUParticleFeature_ParticleData; }
namespace UnityEngine::Rendering::Universal { class HiZCullingPersistentData; }

namespace UnityEngine::Rendering::Universal
{
	inline static constexpr unsigned int GPUParticleFeature_MergedComputePass_EntryData_TypeDefinitionIndex = 47757;

	struct alignas(8) GPUParticleFeature_MergedComputePass_EntryData
	{
		::UnityEngine::Rendering::Universal::GPUParticleFeature_ParticleData* particleData; // 0x10
		::UnityEngine::Rendering::Universal::GPUParticleFeature_ParticleBufferData particleBuffers; // 0x18
		::UnityEngine::Rendering::Universal::HiZCullingPersistentData* hizCullingData; // 0x240
		::System::Single maxSizeForCulling; // 0x248
	};
}
