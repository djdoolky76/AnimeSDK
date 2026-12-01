#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/UnityEngine/Bounds.h"

namespace GPUParticles { class GPUParticleBoundsReducer; }
namespace GPUParticles { class GPUParticleEmitter; }
namespace GPUParticles { class GPUParticleResourceManager; }
namespace GPUParticles { class GPUParticleSimulation; }

#define GPUPARTICLES_GPUPARTICLEDIAGNOSTICS_FINDINITIALIZEDEMITTERINDEX_OFFSET UNITYSDK_OFFSET(0x20D38150)
#define GPUPARTICLES_GPUPARTICLEDIAGNOSTICS_GET_INITIALIZEDEMITTERCOUNT_OFFSET UNITYSDK_OFFSET(0x20D37F50)
#define GPUPARTICLES_GPUPARTICLEDIAGNOSTICS_GET_INITIALIZEDEMITTERS_OFFSET UNITYSDK_OFFSET(0x20D37F70)
#define GPUPARTICLES_GPUPARTICLEDIAGNOSTICS_GET_INITIALIZED_OFFSET UNITYSDK_OFFSET(0x20D37F30)
#define GPUPARTICLES_GPUPARTICLEDIAGNOSTICS_SETLASTRENDERALIVECOUNT_OFFSET UNITYSDK_OFFSET(0x20D380A0)
#define GPUPARTICLES_GPUPARTICLEDIAGNOSTICS_TRYCLEAREMITTERPARTICLES_OFFSET UNITYSDK_OFFSET(0x20D37FA0)
#define GPUPARTICLES_GPUPARTICLEDIAGNOSTICS_TRYGETALIVECOUNT_OFFSET UNITYSDK_OFFSET(0x20D382E0)
#define GPUPARTICLES_GPUPARTICLEDIAGNOSTICS_TRYGETPARTICLEWORLDBOUNDS_OFFSET UNITYSDK_OFFSET(0x20D38360)
#define GPUPARTICLES_GPUPARTICLEDIAGNOSTICS__CTOR_OFFSET UNITYSDK_OFFSET(0x20D37F90)

namespace GPUParticles
{
	inline static constexpr unsigned int GPUParticleDiagnostics_TypeDefinitionIndex = 18442;

	class GPUParticleDiagnostics : public ::System::Object
	{
	public:
		::GPUParticles::GPUParticleBoundsReducer* boundsReducer; // 0x10
		::GPUParticles::GPUParticleSimulation* simulation; // 0x18
		::GPUParticles::GPUParticleResourceManager* resourceManager; // 0x20

		::System::Void _ctor(::GPUParticles::GPUParticleResourceManager* resources, ::GPUParticles::GPUParticleSimulation* particleSimulation, ::GPUParticles::GPUParticleBoundsReducer* reducer)
		{
			return ((::System::Void(*)(::PVOID, ::GPUParticles::GPUParticleResourceManager*, ::GPUParticles::GPUParticleSimulation*, ::GPUParticles::GPUParticleBoundsReducer*))((::PBYTE)hIl2Cpp + GPUPARTICLES_GPUPARTICLEDIAGNOSTICS__CTOR_OFFSET))(this, resources, particleSimulation, reducer);
		}

		::System::Boolean get_initialized()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + GPUPARTICLES_GPUPARTICLEDIAGNOSTICS_GET_INITIALIZED_OFFSET))(this);
		}

		::System::Int32 get_initializedEmitterCount()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + GPUPARTICLES_GPUPARTICLEDIAGNOSTICS_GET_INITIALIZEDEMITTERCOUNT_OFFSET))(this);
		}

		::Il2CppArray<::GPUParticles::GPUParticleEmitter*>* get_initializedEmitters()
		{
			return ((::Il2CppArray<::GPUParticles::GPUParticleEmitter*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + GPUPARTICLES_GPUPARTICLEDIAGNOSTICS_GET_INITIALIZEDEMITTERS_OFFSET))(this);
		}

		::System::Boolean TryClearEmitterParticles(::GPUParticles::GPUParticleEmitter* emitter)
		{
			return ((::System::Boolean(*)(::PVOID, ::GPUParticles::GPUParticleEmitter*))((::PBYTE)hIl2Cpp + GPUPARTICLES_GPUPARTICLEDIAGNOSTICS_TRYCLEAREMITTERPARTICLES_OFFSET))(this, emitter);
		}

		::System::Void SetLastRenderAliveCount(::GPUParticles::GPUParticleEmitter* emitter, ::System::Int32 aliveCount)
		{
			return ((::System::Void(*)(::PVOID, ::GPUParticles::GPUParticleEmitter*, ::System::Int32))((::PBYTE)hIl2Cpp + GPUPARTICLES_GPUPARTICLEDIAGNOSTICS_SETLASTRENDERALIVECOUNT_OFFSET))(this, emitter, aliveCount);
		}

		::System::Int32 FindInitializedEmitterIndex(::GPUParticles::GPUParticleEmitter* emitter)
		{
			return ((::System::Int32(*)(::PVOID, ::GPUParticles::GPUParticleEmitter*))((::PBYTE)hIl2Cpp + GPUPARTICLES_GPUPARTICLEDIAGNOSTICS_FINDINITIALIZEDEMITTERINDEX_OFFSET))(this, emitter);
		}

		::System::Boolean TryGetAliveCount(::GPUParticles::GPUParticleEmitter* emitter, ::System::Int32& count)
		{
			return ((::System::Boolean(*)(::PVOID, ::GPUParticles::GPUParticleEmitter*, ::System::Int32&))((::PBYTE)hIl2Cpp + GPUPARTICLES_GPUPARTICLEDIAGNOSTICS_TRYGETALIVECOUNT_OFFSET))(this, emitter, count);
		}

		::System::Boolean TryGetParticleWorldBounds(::GPUParticles::GPUParticleEmitter* emitter, ::UnityEngine::Bounds& bounds)
		{
			return ((::System::Boolean(*)(::PVOID, ::GPUParticles::GPUParticleEmitter*, ::UnityEngine::Bounds&))((::PBYTE)hIl2Cpp + GPUPARTICLES_GPUPARTICLEDIAGNOSTICS_TRYGETPARTICLEWORLDBOUNDS_OFFSET))(this, emitter, bounds);
		}
	};
}
