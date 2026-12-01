#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/GPUParticles/GPUParticleComputeKernels_Feature.h"
#include "unitysdk/System/Object.h"

namespace GPUParticles { class EmitterGpuResources; }
namespace GPUParticles { class GPUParticleComputeKernels; }
namespace GPUParticles { class GPUParticleEmissionScheduler; }
namespace GPUParticles { class GPUParticleEmitter; }
namespace GPUParticles { class GPUParticleLutUploader; }
namespace GPUParticles { class GPUParticleMeshEmissionUploader; }
namespace GPUParticles { class GPUParticleParameterUploader; }
namespace GPUParticles { class GPUParticleResourceManager; }
namespace GPUParticles { class GPUParticleSubEmitterSystem; }
namespace GPUParticles { class GPUParticleVisibilityController; }
namespace System::Collections::Generic { template <typename T> class IReadOnlyList_1; }
namespace UnityEngine { class ComputeShader; }

#define GPUPARTICLES_GPUPARTICLESIMULATION_ATTACHSUBEMITTERSYSTEM_OFFSET UNITYSDK_OFFSET(0x214D0000)
#define GPUPARTICLES_GPUPARTICLESIMULATION_BINDEMITTERKERNEL_OFFSET UNITYSDK_OFFSET(0x214D1980)
#define GPUPARTICLES_GPUPARTICLESIMULATION_BINDFEATURERESOURCES_OFFSET UNITYSDK_OFFSET(0x214D1FC0)
#define GPUPARTICLES_GPUPARTICLESIMULATION_BINDSUBEMITSTATE_OFFSET UNITYSDK_OFFSET(0x214D1E70)
#define GPUPARTICLES_GPUPARTICLESIMULATION_CLEAREMITTERDIRTYFLAGS_OFFSET UNITYSDK_OFFSET(0x214D0140)
#define GPUPARTICLES_GPUPARTICLESIMULATION_CLEAREMITTERPARTICLES_OFFSET UNITYSDK_OFFSET(0x214D21B0)
#define GPUPARTICLES_GPUPARTICLESIMULATION_DISPATCHEMIT_OFFSET UNITYSDK_OFFSET(0x214D0260)
#define GPUPARTICLES_GPUPARTICLESIMULATION_DISPATCHUPDATE_OFFSET UNITYSDK_OFFSET(0x214D24B0)
#define GPUPARTICLES_GPUPARTICLESIMULATION_GET_COMPUTESHADER_OFFSET UNITYSDK_OFFSET(0x214CFF50)
#define GPUPARTICLES_GPUPARTICLESIMULATION_GET_INITIALIZEDEMITTERCOUNT_OFFSET UNITYSDK_OFFSET(0x214CFF90)
#define GPUPARTICLES_GPUPARTICLESIMULATION_GET_KERNELS_OFFSET UNITYSDK_OFFSET(0x214CFF70)
#define GPUPARTICLES_GPUPARTICLESIMULATION_GET_ORDEREDRESOURCES_OFFSET UNITYSDK_OFFSET(0x214CFFB0)
#define GPUPARTICLES_GPUPARTICLESIMULATION_ISANYEMITTERPARAMETERDIRTY_OFFSET UNITYSDK_OFFSET(0x214D0010)
#define GPUPARTICLES_GPUPARTICLESIMULATION__CTOR_OFFSET UNITYSDK_OFFSET(0x214CFFD0)

namespace GPUParticles
{
	inline static constexpr unsigned int GPUParticleSimulation_TypeDefinitionIndex = 18540;

	class GPUParticleSimulation : public ::System::Object
	{
	public:
		::GPUParticles::GPUParticleEmissionScheduler* emissionScheduler; // 0x10
		::GPUParticles::GPUParticleParameterUploader* parameterUploader; // 0x18
		::GPUParticles::GPUParticleMeshEmissionUploader* meshEmissionUploader; // 0x20
		::GPUParticles::GPUParticleSubEmitterSystem* subEmitterSystem; // 0x28
		::GPUParticles::GPUParticleResourceManager* resourceManager; // 0x30
		::GPUParticles::GPUParticleVisibilityController* visibilityController; // 0x38
		::GPUParticles::GPUParticleLutUploader* lutUploader; // 0x40

		::System::Void _ctor(::GPUParticles::GPUParticleResourceManager* resources, ::GPUParticles::GPUParticleParameterUploader* parameters, ::GPUParticles::GPUParticleLutUploader* luts, ::GPUParticles::GPUParticleMeshEmissionUploader* meshes, ::GPUParticles::GPUParticleEmissionScheduler* emissions, ::GPUParticles::GPUParticleVisibilityController* visibility)
		{
			return ((::System::Void(*)(::PVOID, ::GPUParticles::GPUParticleResourceManager*, ::GPUParticles::GPUParticleParameterUploader*, ::GPUParticles::GPUParticleLutUploader*, ::GPUParticles::GPUParticleMeshEmissionUploader*, ::GPUParticles::GPUParticleEmissionScheduler*, ::GPUParticles::GPUParticleVisibilityController*))((::PBYTE)hIl2Cpp + GPUPARTICLES_GPUPARTICLESIMULATION__CTOR_OFFSET))(this, resources, parameters, luts, meshes, emissions, visibility);
		}

		::UnityEngine::ComputeShader* get_computeShader()
		{
			return ((::UnityEngine::ComputeShader*(*)(::PVOID))((::PBYTE)hIl2Cpp + GPUPARTICLES_GPUPARTICLESIMULATION_GET_COMPUTESHADER_OFFSET))(this);
		}

		::GPUParticles::GPUParticleComputeKernels* get_kernels()
		{
			return ((::GPUParticles::GPUParticleComputeKernels*(*)(::PVOID))((::PBYTE)hIl2Cpp + GPUPARTICLES_GPUPARTICLESIMULATION_GET_KERNELS_OFFSET))(this);
		}

		::System::Int32 get_initializedEmitterCount()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + GPUPARTICLES_GPUPARTICLESIMULATION_GET_INITIALIZEDEMITTERCOUNT_OFFSET))(this);
		}

		::System::Collections::Generic::IReadOnlyList_1<::GPUParticles::EmitterGpuResources*>* get_orderedResources()
		{
			return ((::System::Collections::Generic::IReadOnlyList_1<::GPUParticles::EmitterGpuResources*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + GPUPARTICLES_GPUPARTICLESIMULATION_GET_ORDEREDRESOURCES_OFFSET))(this);
		}

		::System::Void AttachSubEmitterSystem(::GPUParticles::GPUParticleSubEmitterSystem* system)
		{
			return ((::System::Void(*)(::PVOID, ::GPUParticles::GPUParticleSubEmitterSystem*))((::PBYTE)hIl2Cpp + GPUPARTICLES_GPUPARTICLESIMULATION_ATTACHSUBEMITTERSYSTEM_OFFSET))(this, system);
		}

		::System::Boolean IsAnyEmitterParameterDirty(::System::Collections::Generic::IReadOnlyList_1<::GPUParticles::GPUParticleEmitter*>* emitters, ::System::Int32 count)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Collections::Generic::IReadOnlyList_1<::GPUParticles::GPUParticleEmitter*>*, ::System::Int32))((::PBYTE)hIl2Cpp + GPUPARTICLES_GPUPARTICLESIMULATION_ISANYEMITTERPARAMETERDIRTY_OFFSET))(this, emitters, count);
		}

		::System::Void ClearEmitterDirtyFlags(::System::Collections::Generic::IReadOnlyList_1<::GPUParticles::GPUParticleEmitter*>* emitters, ::System::Int32 count)
		{
			return ((::System::Void(*)(::PVOID, ::System::Collections::Generic::IReadOnlyList_1<::GPUParticles::GPUParticleEmitter*>*, ::System::Int32))((::PBYTE)hIl2Cpp + GPUPARTICLES_GPUPARTICLESIMULATION_CLEAREMITTERDIRTYFLAGS_OFFSET))(this, emitters, count);
		}

		::System::Void DispatchEmit(::System::Collections::Generic::IReadOnlyList_1<::GPUParticles::GPUParticleEmitter*>* particleEmitters)
		{
			return ((::System::Void(*)(::PVOID, ::System::Collections::Generic::IReadOnlyList_1<::GPUParticles::GPUParticleEmitter*>*))((::PBYTE)hIl2Cpp + GPUPARTICLES_GPUPARTICLESIMULATION_DISPATCHEMIT_OFFSET))(this, particleEmitters);
		}

		::System::Void BindSubEmitState(::UnityEngine::ComputeShader* computeShader, ::System::Int32 kernel, ::GPUParticles::EmitterGpuResources* res)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::ComputeShader*, ::System::Int32, ::GPUParticles::EmitterGpuResources*))((::PBYTE)hIl2Cpp + GPUPARTICLES_GPUPARTICLESIMULATION_BINDSUBEMITSTATE_OFFSET))(this, computeShader, kernel, res);
		}

		::UnityEngine::ComputeShader* BindEmitterKernel(::System::Int32 kernel, ::GPUParticles::EmitterGpuResources* res, ::GPUParticles::GPUParticleComputeKernels_Feature features)
		{
			return ((::UnityEngine::ComputeShader*(*)(::PVOID, ::System::Int32, ::GPUParticles::EmitterGpuResources*, ::GPUParticles::GPUParticleComputeKernels_Feature))((::PBYTE)hIl2Cpp + GPUPARTICLES_GPUPARTICLESIMULATION_BINDEMITTERKERNEL_OFFSET))(this, kernel, res, features);
		}

		static ::System::Void BindFeatureResources(::UnityEngine::ComputeShader* computeShader, ::System::Int32 kernel, ::GPUParticles::EmitterGpuResources* res, ::GPUParticles::GPUParticleComputeKernels_Feature features)
		{
			return ((::System::Void(*)(::UnityEngine::ComputeShader*, ::System::Int32, ::GPUParticles::EmitterGpuResources*, ::GPUParticles::GPUParticleComputeKernels_Feature))((::PBYTE)hIl2Cpp + GPUPARTICLES_GPUPARTICLESIMULATION_BINDFEATURERESOURCES_OFFSET))(computeShader, kernel, res, features);
		}

		::System::Void ClearEmitterParticles(::GPUParticles::EmitterGpuResources* res)
		{
			return ((::System::Void(*)(::PVOID, ::GPUParticles::EmitterGpuResources*))((::PBYTE)hIl2Cpp + GPUPARTICLES_GPUPARTICLESIMULATION_CLEAREMITTERPARTICLES_OFFSET))(this, res);
		}

		::System::Void DispatchUpdate(::System::Collections::Generic::IReadOnlyList_1<::GPUParticles::GPUParticleEmitter*>* particleEmitters, ::System::Boolean forceDispatch)
		{
			return ((::System::Void(*)(::PVOID, ::System::Collections::Generic::IReadOnlyList_1<::GPUParticles::GPUParticleEmitter*>*, ::System::Boolean))((::PBYTE)hIl2Cpp + GPUPARTICLES_GPUPARTICLESIMULATION_DISPATCHUPDATE_OFFSET))(this, particleEmitters, forceDispatch);
		}
	};
}
