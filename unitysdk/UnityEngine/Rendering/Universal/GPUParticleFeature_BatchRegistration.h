#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/UnityEngine/Rendering/Universal/GPUParticle/OptionalParticleAttribute.h"

namespace UnityEngine::Rendering::Universal { class GPUParticleFeature_ParticleData; }

namespace UnityEngine::Rendering::Universal
{
	inline static constexpr unsigned int GPUParticleFeature_BatchRegistration_TypeDefinitionIndex = 47775;

	struct alignas(8) GPUParticleFeature_BatchRegistration
	{
		::UnityEngine::Rendering::Universal::GPUParticleFeature_ParticleData* data; // 0x10
		::System::Int32 profileId; // 0x18
		::System::Int32 count; // 0x1C
		::System::Boolean isStream; // 0x20
		::System::Byte _padding0[0x3];
		::UnityEngine::Rendering::Universal::GPUParticle::OptionalParticleAttribute stateAttributes; // 0x24
		::System::Boolean isRemoval; // 0x28
	};
}
