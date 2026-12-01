#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/UnityEngine/Bounds.h"

namespace GPUParticles { class GPUParticleDiagnostics; }
namespace GPUParticles { class GPUParticleEmissionScheduler; }
namespace GPUParticles { class GPUParticleEmitter; }
namespace GPUParticles { class GPUParticleLutUploader; }
namespace GPUParticles { class GPUParticleMeshEmissionUploader; }
namespace GPUParticles { class GPUParticleMultiMeshOutputController; }
namespace GPUParticles { class GPUParticleParameterUploader; }
namespace GPUParticles { class GPUParticleRendererController; }
namespace GPUParticles { class GPUParticleResourceManager; }
namespace GPUParticles { class GPUParticleSimulation; }
namespace GPUParticles { class GPUParticleSubEmitterSystem; }
namespace GPUParticles { class GPUParticleTimelineController; }
namespace GPUParticles { class GPUParticleVisibilityController; }
namespace System::Collections::Generic { template <typename T> class IReadOnlyList_1; }
namespace UnityEngine { class Camera; }
namespace UnityEngine { class ComputeShader; }

#define GPUPARTICLES_GPUPARTICLESYSTEMDRIVER_CURRENTRENDERFRAME_OFFSET UNITYSDK_OFFSET(0x2176E480)
#define GPUPARTICLES_GPUPARTICLESYSTEMDRIVER_DISPOSE_OFFSET UNITYSDK_OFFSET(0x2176E870)
#define GPUPARTICLES_GPUPARTICLESYSTEMDRIVER_EXECUTE_OFFSET UNITYSDK_OFFSET(0x2176DFC0)
#define GPUPARTICLES_GPUPARTICLESYSTEMDRIVER_GET_ISINITIALIZED_OFFSET UNITYSDK_OFFSET(0x2176DD70)
#define GPUPARTICLES_GPUPARTICLESYSTEMDRIVER_PREPAREFRAME_OFFSET UNITYSDK_OFFSET(0x2176E490)
#define GPUPARTICLES_GPUPARTICLESYSTEMDRIVER_RELEASERUNTIMESTATE_OFFSET UNITYSDK_OFFSET(0x2176E350)
#define GPUPARTICLES_GPUPARTICLESYSTEMDRIVER_SIMULATE_OFFSET UNITYSDK_OFFSET(0x2176E760)
#define GPUPARTICLES_GPUPARTICLESYSTEMDRIVER_SYNCHRONIZEREGISTRY_OFFSET UNITYSDK_OFFSET(0x2176E640)
#define GPUPARTICLES_GPUPARTICLESYSTEMDRIVER_TRYCLEAREMITTERPARTICLES_OFFSET UNITYSDK_OFFSET(0x2176E690)
#define GPUPARTICLES_GPUPARTICLESYSTEMDRIVER_TRYGETALIVECOUNT_OFFSET UNITYSDK_OFFSET(0x2176E6B0)
#define GPUPARTICLES_GPUPARTICLESYSTEMDRIVER_TRYGETPARTICLEWORLDBOUNDS_OFFSET UNITYSDK_OFFSET(0x2176E740)
#define GPUPARTICLES_GPUPARTICLESYSTEMDRIVER__CTOR_OFFSET UNITYSDK_OFFSET(0x2176DD90)

namespace GPUParticles
{
	inline static constexpr unsigned int GPUParticleSystemDriver_TypeDefinitionIndex = 18444;

	class GPUParticleSystemDriver : public ::System::Object
	{
	public:
		::GPUParticles::GPUParticleSubEmitterSystem* subEmitterSystem; // 0x10
		::GPUParticles::GPUParticleDiagnostics* diagnostics; // 0x18
		::GPUParticles::GPUParticleMeshEmissionUploader* meshEmissionUploader; // 0x20
		::GPUParticles::GPUParticleMultiMeshOutputController* multiMeshOutputController; // 0x28
		::UnityEngine::ComputeShader* computeShader; // 0x30
		::GPUParticles::GPUParticleEmissionScheduler* emissionScheduler; // 0x38
		::GPUParticles::GPUParticleRendererController* rendererController; // 0x40
		::GPUParticles::GPUParticleResourceManager* resourceManager; // 0x48
		::GPUParticles::GPUParticleSimulation* simulation; // 0x50
		::GPUParticles::GPUParticleTimelineController* timelineController; // 0x58
		::GPUParticles::GPUParticleVisibilityController* visibilityController; // 0x60
		::GPUParticles::GPUParticleParameterUploader* parameterUploader; // 0x68
		::GPUParticles::GPUParticleLutUploader* lutUploader; // 0x70
		::System::Int32 lastPreparedFrame; // 0x78
		::System::Int32 lastSimulatedFrame; // 0x7C

		::System::Void _ctor(::UnityEngine::ComputeShader* shader)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::ComputeShader*))((::PBYTE)hIl2Cpp + GPUPARTICLES_GPUPARTICLESYSTEMDRIVER__CTOR_OFFSET))(this, shader);
		}

		::System::Boolean get_IsInitialized()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + GPUPARTICLES_GPUPARTICLESYSTEMDRIVER_GET_ISINITIALIZED_OFFSET))(this);
		}

		::System::Void Execute(::System::Collections::Generic::IReadOnlyList_1<::GPUParticles::GPUParticleEmitter*>* particleEmitters, ::UnityEngine::Camera* camera)
		{
			return ((::System::Void(*)(::PVOID, ::System::Collections::Generic::IReadOnlyList_1<::GPUParticles::GPUParticleEmitter*>*, ::UnityEngine::Camera*))((::PBYTE)hIl2Cpp + GPUPARTICLES_GPUPARTICLESYSTEMDRIVER_EXECUTE_OFFSET))(this, particleEmitters, camera);
		}

		::System::Void SynchronizeRegistry(::System::Collections::Generic::IReadOnlyList_1<::GPUParticles::GPUParticleEmitter*>* particleEmitters)
		{
			return ((::System::Void(*)(::PVOID, ::System::Collections::Generic::IReadOnlyList_1<::GPUParticles::GPUParticleEmitter*>*))((::PBYTE)hIl2Cpp + GPUPARTICLES_GPUPARTICLESYSTEMDRIVER_SYNCHRONIZEREGISTRY_OFFSET))(this, particleEmitters);
		}

		::System::Boolean TryClearEmitterParticles(::GPUParticles::GPUParticleEmitter* emitter)
		{
			return ((::System::Boolean(*)(::PVOID, ::GPUParticles::GPUParticleEmitter*))((::PBYTE)hIl2Cpp + GPUPARTICLES_GPUPARTICLESYSTEMDRIVER_TRYCLEAREMITTERPARTICLES_OFFSET))(this, emitter);
		}

		::System::Boolean TryGetAliveCount(::GPUParticles::GPUParticleEmitter* emitter, ::System::Int32& count)
		{
			return ((::System::Boolean(*)(::PVOID, ::GPUParticles::GPUParticleEmitter*, ::System::Int32&))((::PBYTE)hIl2Cpp + GPUPARTICLES_GPUPARTICLESYSTEMDRIVER_TRYGETALIVECOUNT_OFFSET))(this, emitter, count);
		}

		::System::Boolean TryGetParticleWorldBounds(::GPUParticles::GPUParticleEmitter* emitter, ::UnityEngine::Bounds& bounds)
		{
			return ((::System::Boolean(*)(::PVOID, ::GPUParticles::GPUParticleEmitter*, ::UnityEngine::Bounds&))((::PBYTE)hIl2Cpp + GPUPARTICLES_GPUPARTICLESYSTEMDRIVER_TRYGETPARTICLEWORLDBOUNDS_OFFSET))(this, emitter, bounds);
		}

		static ::System::Int32 CurrentRenderFrame()
		{
			return ((::System::Int32(*)())((::PBYTE)hIl2Cpp + GPUPARTICLES_GPUPARTICLESYSTEMDRIVER_CURRENTRENDERFRAME_OFFSET))();
		}

		::System::Void PrepareFrame(::System::Collections::Generic::IReadOnlyList_1<::GPUParticles::GPUParticleEmitter*>* particleEmitters)
		{
			return ((::System::Void(*)(::PVOID, ::System::Collections::Generic::IReadOnlyList_1<::GPUParticles::GPUParticleEmitter*>*))((::PBYTE)hIl2Cpp + GPUPARTICLES_GPUPARTICLESYSTEMDRIVER_PREPAREFRAME_OFFSET))(this, particleEmitters);
		}

		::System::Void Simulate(::System::Collections::Generic::IReadOnlyList_1<::GPUParticles::GPUParticleEmitter*>* particleEmitters, ::System::Int32 emitterCount)
		{
			return ((::System::Void(*)(::PVOID, ::System::Collections::Generic::IReadOnlyList_1<::GPUParticles::GPUParticleEmitter*>*, ::System::Int32))((::PBYTE)hIl2Cpp + GPUPARTICLES_GPUPARTICLESYSTEMDRIVER_SIMULATE_OFFSET))(this, particleEmitters, emitterCount);
		}

		::System::Void Dispose()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GPUPARTICLES_GPUPARTICLESYSTEMDRIVER_DISPOSE_OFFSET))(this);
		}

		::System::Void ReleaseRuntimeState()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GPUPARTICLES_GPUPARTICLESYSTEMDRIVER_RELEASERUNTIMESTATE_OFFSET))(this);
		}
	};
}
