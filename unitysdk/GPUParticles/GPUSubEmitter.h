#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/GPUParticles/SubEmitterInherit.h"
#include "unitysdk/GPUParticles/SubEmitterTriggerType.h"
#include "unitysdk/System/Object.h"

namespace GPUParticles { class GPUParticleEmitter; }

#define GPUPARTICLES_GPUSUBEMITTER__CTOR_OFFSET UNITYSDK_OFFSET(0x213AB160)

namespace GPUParticles
{
	inline static constexpr unsigned int GPUSubEmitter_TypeDefinitionIndex = 18481;

	class GPUSubEmitter : public ::System::Object
	{
	public:
		::System::Boolean enabled; // 0x10
		::System::Byte _padding0[0x7];
		::GPUParticles::GPUParticleEmitter* emitter; // 0x18
		::GPUParticles::SubEmitterTriggerType type; // 0x20
		::System::Single probability; // 0x24
		::System::Int32 emitPerEvent; // 0x28
		::GPUParticles::SubEmitterInherit inherit; // 0x2C
		::System::Single velocityInherit; // 0x30

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GPUPARTICLES_GPUSUBEMITTER__CTOR_OFFSET))(this);
		}
	};
}
