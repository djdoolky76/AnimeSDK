#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace GPUParticles { class GPUParticleEmissionScheduler; }
namespace GPUParticles { class GPUParticleResourceManager; }
namespace GPUParticles { class GPUParticleSimulation; }
namespace GPUParticles { class GPUParticleSubEmitterSystem; }

#define GPUPARTICLES_GPUPARTICLETIMELINECONTROLLER__CTOR_OFFSET UNITYSDK_OFFSET(0x20AD3910)

namespace GPUParticles
{
	inline static constexpr unsigned int GPUParticleTimelineController_TypeDefinitionIndex = 18547;

	class GPUParticleTimelineController : public ::System::Object
	{
	public:
		::GPUParticles::GPUParticleSubEmitterSystem* subEmitterSystem; // 0x10
		::GPUParticles::GPUParticleEmissionScheduler* emissionScheduler; // 0x18
		::GPUParticles::GPUParticleSimulation* simulation; // 0x20
		::GPUParticles::GPUParticleResourceManager* resourceManager; // 0x28

		::System::Void _ctor(::GPUParticles::GPUParticleResourceManager* resources, ::GPUParticles::GPUParticleSimulation* particleSimulation, ::GPUParticles::GPUParticleSubEmitterSystem* subEmitters, ::GPUParticles::GPUParticleEmissionScheduler* emissions)
		{
			return ((::System::Void(*)(::PVOID, ::GPUParticles::GPUParticleResourceManager*, ::GPUParticles::GPUParticleSimulation*, ::GPUParticles::GPUParticleSubEmitterSystem*, ::GPUParticles::GPUParticleEmissionScheduler*))((::PBYTE)hIl2Cpp + GPUPARTICLES_GPUPARTICLETIMELINECONTROLLER__CTOR_OFFSET))(this, resources, particleSimulation, subEmitters, emissions);
		}
	};
}
