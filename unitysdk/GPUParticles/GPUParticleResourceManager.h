#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/GPUParticles/ParticleOptionalField.h"
#include "unitysdk/System/Object.h"

namespace GPUParticles { class EmitterGpuResources; }
namespace GPUParticles { class GPUParticleComputeKernels; }
namespace GPUParticles { class GPUParticleEmitter; }
namespace GPUParticles { class GPUParticleRendererController; }
namespace GPUParticles { class GPUParticleResourceManager_EmitterGpuResourceStore; }
namespace System::Collections::Generic { template <typename T> class IReadOnlyList_1; }
namespace System::Collections::Generic { template <typename T> class List_1; }
namespace UnityEngine { class ComputeShader; }

#define GPUPARTICLES_GPUPARTICLERESOURCEMANAGER_BINDPARTICLEBUFFER_OFFSET UNITYSDK_OFFSET(0x213AA5D0)
#define GPUPARTICLES_GPUPARTICLERESOURCEMANAGER_COMPUTEEMITTERLAYOUT_OFFSET UNITYSDK_OFFSET(0x213AACA0)
#define GPUPARTICLES_GPUPARTICLERESOURCEMANAGER_DISPOSE_OFFSET UNITYSDK_OFFSET(0x213AB0F0)
#define GPUPARTICLES_GPUPARTICLERESOURCEMANAGER_ENSUREEMITTERLAYOUT_OFFSET UNITYSDK_OFFSET(0x213AAC00)
#define GPUPARTICLES_GPUPARTICLERESOURCEMANAGER_GET_COMPUTESHADER_OFFSET UNITYSDK_OFFSET(0x213A9A60)
#define GPUPARTICLES_GPUPARTICLERESOURCEMANAGER_GET_INITIALIZEDEMITTERCOUNT_OFFSET UNITYSDK_OFFSET(0x213A9A70)
#define GPUPARTICLES_GPUPARTICLERESOURCEMANAGER_GET_INITIALIZEDEMITTERS_OFFSET UNITYSDK_OFFSET(0x213A9AB0)
#define GPUPARTICLES_GPUPARTICLERESOURCEMANAGER_GET_ISINITIALIZED_OFFSET UNITYSDK_OFFSET(0x213A9A50)
#define GPUPARTICLES_GPUPARTICLERESOURCEMANAGER_GET_KERNELS_OFFSET UNITYSDK_OFFSET(0x213A9A90)
#define GPUPARTICLES_GPUPARTICLERESOURCEMANAGER_GET_OFFSET UNITYSDK_OFFSET(0x213AB0D0)
#define GPUPARTICLES_GPUPARTICLERESOURCEMANAGER_GET_ORDEREDRESOURCES_OFFSET UNITYSDK_OFFSET(0x213A9AA0)
#define GPUPARTICLES_GPUPARTICLERESOURCEMANAGER_GET_RENDERSTATEGENERATION_OFFSET UNITYSDK_OFFSET(0x213A9A80)
#define GPUPARTICLES_GPUPARTICLERESOURCEMANAGER_INITIALIZE_OFFSET UNITYSDK_OFFSET(0x213AA660)
#define GPUPARTICLES_GPUPARTICLERESOURCEMANAGER_NEEDSREINITIALIZE_OFFSET UNITYSDK_OFFSET(0x213A9B60)
#define GPUPARTICLES_GPUPARTICLERESOURCEMANAGER_RESIZEEMITTERPARTICLES_OFFSET UNITYSDK_OFFSET(0x213AA050)
#define GPUPARTICLES_GPUPARTICLERESOURCEMANAGER_ROTATIONCANBENONZERO_OFFSET UNITYSDK_OFFSET(0x213AAF80)
#define GPUPARTICLES_GPUPARTICLERESOURCEMANAGER_SYNCEMITTERRESOURCES_OFFSET UNITYSDK_OFFSET(0x213A9D40)
#define GPUPARTICLES_GPUPARTICLERESOURCEMANAGER__CTOR_OFFSET UNITYSDK_OFFSET(0x213A9AC0)

namespace GPUParticles
{
	inline static constexpr unsigned int GPUParticleResourceManager_TypeDefinitionIndex = 18522;

	class GPUParticleResourceManager : public ::System::Object
	{
	public:
		::UnityEngine::ComputeShader* computeShader; // 0x10
		::GPUParticles::GPUParticleRendererController* rendererController; // 0x18
		::GPUParticles::GPUParticleComputeKernels* kernels; // 0x20
		::System::Collections::Generic::List_1<::GPUParticles::EmitterGpuResources*>* orderedResources; // 0x28
		::Il2CppArray<::GPUParticles::GPUParticleEmitter*>* initializedEmitters; // 0x30
		::GPUParticles::GPUParticleResourceManager_EmitterGpuResourceStore* emitterResources; // 0x38
		::System::Boolean initialized; // 0x40
		::System::Byte _padding0[0x3];
		::System::Int32 initializedEmitterCount; // 0x44
		::System::Int32 renderStateGeneration; // 0x48

		::System::Void _ctor(::UnityEngine::ComputeShader* shader, ::GPUParticles::GPUParticleRendererController* renderer)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::ComputeShader*, ::GPUParticles::GPUParticleRendererController*))((::PBYTE)hIl2Cpp + GPUPARTICLES_GPUPARTICLERESOURCEMANAGER__CTOR_OFFSET))(this, shader, renderer);
		}

		::System::Boolean get_IsInitialized()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + GPUPARTICLES_GPUPARTICLERESOURCEMANAGER_GET_ISINITIALIZED_OFFSET))(this);
		}

		::UnityEngine::ComputeShader* get_ComputeShader()
		{
			return ((::UnityEngine::ComputeShader*(*)(::PVOID))((::PBYTE)hIl2Cpp + GPUPARTICLES_GPUPARTICLERESOURCEMANAGER_GET_COMPUTESHADER_OFFSET))(this);
		}

		::System::Int32 get_InitializedEmitterCount()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + GPUPARTICLES_GPUPARTICLERESOURCEMANAGER_GET_INITIALIZEDEMITTERCOUNT_OFFSET))(this);
		}

		::System::Int32 get_RenderStateGeneration()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + GPUPARTICLES_GPUPARTICLERESOURCEMANAGER_GET_RENDERSTATEGENERATION_OFFSET))(this);
		}

		::GPUParticles::GPUParticleComputeKernels* get_Kernels()
		{
			return ((::GPUParticles::GPUParticleComputeKernels*(*)(::PVOID))((::PBYTE)hIl2Cpp + GPUPARTICLES_GPUPARTICLERESOURCEMANAGER_GET_KERNELS_OFFSET))(this);
		}

		::System::Collections::Generic::IReadOnlyList_1<::GPUParticles::EmitterGpuResources*>* get_OrderedResources()
		{
			return ((::System::Collections::Generic::IReadOnlyList_1<::GPUParticles::EmitterGpuResources*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + GPUPARTICLES_GPUPARTICLERESOURCEMANAGER_GET_ORDEREDRESOURCES_OFFSET))(this);
		}

		::Il2CppArray<::GPUParticles::GPUParticleEmitter*>* get_InitializedEmitters()
		{
			return ((::Il2CppArray<::GPUParticles::GPUParticleEmitter*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + GPUPARTICLES_GPUPARTICLERESOURCEMANAGER_GET_INITIALIZEDEMITTERS_OFFSET))(this);
		}

		::System::Boolean NeedsReinitialize(::System::Collections::Generic::IReadOnlyList_1<::GPUParticles::GPUParticleEmitter*>* particleEmitters)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Collections::Generic::IReadOnlyList_1<::GPUParticles::GPUParticleEmitter*>*))((::PBYTE)hIl2Cpp + GPUPARTICLES_GPUPARTICLERESOURCEMANAGER_NEEDSREINITIALIZE_OFFSET))(this, particleEmitters);
		}

		::System::Void SyncEmitterResources(::System::Collections::Generic::IReadOnlyList_1<::GPUParticles::GPUParticleEmitter*>* particleEmitters)
		{
			return ((::System::Void(*)(::PVOID, ::System::Collections::Generic::IReadOnlyList_1<::GPUParticles::GPUParticleEmitter*>*))((::PBYTE)hIl2Cpp + GPUPARTICLES_GPUPARTICLERESOURCEMANAGER_SYNCEMITTERRESOURCES_OFFSET))(this, particleEmitters);
		}

		::System::Void ResizeEmitterParticles(::GPUParticles::EmitterGpuResources* res, ::System::Int32 newMaxParticles)
		{
			return ((::System::Void(*)(::PVOID, ::GPUParticles::EmitterGpuResources*, ::System::Int32))((::PBYTE)hIl2Cpp + GPUPARTICLES_GPUPARTICLERESOURCEMANAGER_RESIZEEMITTERPARTICLES_OFFSET))(this, res, newMaxParticles);
		}

		::System::Void Initialize(::System::Collections::Generic::IReadOnlyList_1<::GPUParticles::GPUParticleEmitter*>* particleEmitters)
		{
			return ((::System::Void(*)(::PVOID, ::System::Collections::Generic::IReadOnlyList_1<::GPUParticles::GPUParticleEmitter*>*))((::PBYTE)hIl2Cpp + GPUPARTICLES_GPUPARTICLERESOURCEMANAGER_INITIALIZE_OFFSET))(this, particleEmitters);
		}

		static ::System::Void BindParticleBuffer(::UnityEngine::ComputeShader* computeShader, ::System::Int32 kernel, ::GPUParticles::EmitterGpuResources* res)
		{
			return ((::System::Void(*)(::UnityEngine::ComputeShader*, ::System::Int32, ::GPUParticles::EmitterGpuResources*))((::PBYTE)hIl2Cpp + GPUPARTICLES_GPUPARTICLERESOURCEMANAGER_BINDPARTICLEBUFFER_OFFSET))(computeShader, kernel, res);
		}

		static ::GPUParticles::ParticleOptionalField ComputeEmitterLayout(::GPUParticles::EmitterGpuResources* res)
		{
			return ((::GPUParticles::ParticleOptionalField(*)(::GPUParticles::EmitterGpuResources*))((::PBYTE)hIl2Cpp + GPUPARTICLES_GPUPARTICLERESOURCEMANAGER_COMPUTEEMITTERLAYOUT_OFFSET))(res);
		}

		static ::System::Boolean RotationCanBeNonZero(::GPUParticles::GPUParticleEmitter* emitter, ::System::Int32 inheritIntoMask)
		{
			return ((::System::Boolean(*)(::GPUParticles::GPUParticleEmitter*, ::System::Int32))((::PBYTE)hIl2Cpp + GPUPARTICLES_GPUPARTICLERESOURCEMANAGER_ROTATIONCANBENONZERO_OFFSET))(emitter, inheritIntoMask);
		}

		::System::Void EnsureEmitterLayout(::GPUParticles::EmitterGpuResources* res)
		{
			return ((::System::Void(*)(::PVOID, ::GPUParticles::EmitterGpuResources*))((::PBYTE)hIl2Cpp + GPUPARTICLES_GPUPARTICLERESOURCEMANAGER_ENSUREEMITTERLAYOUT_OFFSET))(this, res);
		}

		::GPUParticles::EmitterGpuResources* Get(::GPUParticles::GPUParticleEmitter* emitter)
		{
			return ((::GPUParticles::EmitterGpuResources*(*)(::PVOID, ::GPUParticles::GPUParticleEmitter*))((::PBYTE)hIl2Cpp + GPUPARTICLES_GPUPARTICLERESOURCEMANAGER_GET_OFFSET))(this, emitter);
		}

		::System::Void Dispose()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GPUPARTICLES_GPUPARTICLERESOURCEMANAGER_DISPOSE_OFFSET))(this);
		}
	};
}
