#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace GPUParticles { class EmitterGpuResources; }
namespace GPUParticles { class GPUParticleEmitter; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class IReadOnlyList_1; }
namespace System::Collections::Generic { template <typename T> class List_1; }

#define GPUPARTICLES_GPUPARTICLERESOURCEMANAGER_EMITTERGPURESOURCESTORE_DISPOSE_OFFSET UNITYSDK_OFFSET(0x217488D0)
#define GPUPARTICLES_GPUPARTICLERESOURCEMANAGER_EMITTERGPURESOURCESTORE_GETORCREATE_OFFSET UNITYSDK_OFFSET(0x21748210)
#define GPUPARTICLES_GPUPARTICLERESOURCEMANAGER_EMITTERGPURESOURCESTORE_GET_OFFSET UNITYSDK_OFFSET(0x21748050)
#define GPUPARTICLES_GPUPARTICLERESOURCEMANAGER_EMITTERGPURESOURCESTORE_PRUNETO_OFFSET UNITYSDK_OFFSET(0x21748450)
#define GPUPARTICLES_GPUPARTICLERESOURCEMANAGER_EMITTERGPURESOURCESTORE__CTOR_OFFSET UNITYSDK_OFFSET(0x21748A80)

namespace GPUParticles
{
	inline static constexpr unsigned int GPUParticleResourceManager_EmitterGpuResourceStore_TypeDefinitionIndex = 18523;

	class GPUParticleResourceManager_EmitterGpuResourceStore : public ::System::Object
	{
	public:
		::System::Collections::Generic::Dictionary_2<::GPUParticles::GPUParticleEmitter*, ::GPUParticles::EmitterGpuResources*>* map; // 0x10
		::System::Collections::Generic::List_1<::GPUParticles::GPUParticleEmitter*>* scratchKeys; // 0x18

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GPUPARTICLES_GPUPARTICLERESOURCEMANAGER_EMITTERGPURESOURCESTORE__CTOR_OFFSET))(this);
		}

		::GPUParticles::EmitterGpuResources* Get(::GPUParticles::GPUParticleEmitter* emitter)
		{
			return ((::GPUParticles::EmitterGpuResources*(*)(::PVOID, ::GPUParticles::GPUParticleEmitter*))((::PBYTE)hIl2Cpp + GPUPARTICLES_GPUPARTICLERESOURCEMANAGER_EMITTERGPURESOURCESTORE_GET_OFFSET))(this, emitter);
		}

		::GPUParticles::EmitterGpuResources* GetOrCreate(::GPUParticles::GPUParticleEmitter* emitter, ::System::Int32 maxParticles)
		{
			return ((::GPUParticles::EmitterGpuResources*(*)(::PVOID, ::GPUParticles::GPUParticleEmitter*, ::System::Int32))((::PBYTE)hIl2Cpp + GPUPARTICLES_GPUPARTICLERESOURCEMANAGER_EMITTERGPURESOURCESTORE_GETORCREATE_OFFSET))(this, emitter, maxParticles);
		}

		::System::Void PruneTo(::System::Collections::Generic::IReadOnlyList_1<::GPUParticles::GPUParticleEmitter*>* liveEmitters, ::System::Int32 liveCount)
		{
			return ((::System::Void(*)(::PVOID, ::System::Collections::Generic::IReadOnlyList_1<::GPUParticles::GPUParticleEmitter*>*, ::System::Int32))((::PBYTE)hIl2Cpp + GPUPARTICLES_GPUPARTICLERESOURCEMANAGER_EMITTERGPURESOURCESTORE_PRUNETO_OFFSET))(this, liveEmitters, liveCount);
		}

		::System::Void Dispose()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GPUPARTICLES_GPUPARTICLERESOURCEMANAGER_EMITTERGPURESOURCESTORE_DISPOSE_OFFSET))(this);
		}
	};
}
