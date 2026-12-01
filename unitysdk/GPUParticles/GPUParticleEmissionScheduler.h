#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace GPUParticles { class EmitterGpuResources; }
namespace GPUParticles { class GPUParticleEmitter; }
namespace GPUParticles { class GPUParticleResourceManager; }
namespace System { template <typename T> class Action_1; }
namespace System::Collections::Generic { template <typename T> class HashSet_1; }
namespace System::Collections::Generic { template <typename T> class IReadOnlyList_1; }

#define GPUPARTICLES_GPUPARTICLEEMISSIONSCHEDULER_ADVANCESPAWNORDINAL_OFFSET UNITYSDK_OFFSET(0x215B4F50)
#define GPUPARTICLES_GPUPARTICLEEMISSIONSCHEDULER_BUILDEMITTEREMITCOUNTS_OFFSET UNITYSDK_OFFSET(0x215B46A0)
#define GPUPARTICLES_GPUPARTICLEEMISSIONSCHEDULER_COUNTBURSTSINRANGE_OFFSET UNITYSDK_OFFSET(0x215B41E0)
#define GPUPARTICLES_GPUPARTICLEEMISSIONSCHEDULER_GETBURSTEMITCOUNT_OFFSET UNITYSDK_OFFSET(0x215B4090)
#define GPUPARTICLES_GPUPARTICLEEMISSIONSCHEDULER_GET_ORDEREDRESOURCES_OFFSET UNITYSDK_OFFSET(0x215B4060)
#define GPUPARTICLES_GPUPARTICLEEMISSIONSCHEDULER_ISTIMEINBURSTRANGE_OFFSET UNITYSDK_OFFSET(0x215B4660)
#define GPUPARTICLES_GPUPARTICLEEMISSIONSCHEDULER__CCTOR_OFFSET UNITYSDK_OFFSET(0x215B4F70)
#define GPUPARTICLES_GPUPARTICLEEMISSIONSCHEDULER__CTOR_OFFSET UNITYSDK_OFFSET(0x215B4080)

namespace GPUParticles
{
	inline static constexpr unsigned int GPUParticleEmissionScheduler_TypeDefinitionIndex = 18539;

	class GPUParticleEmissionScheduler : public ::System::Object
	{
	public:
		static ::System::Collections::Generic::HashSet_1<::System::Int32>** StaticGet_WarnedInvalidMeshEmitters()
		{
			return (::System::Collections::Generic::HashSet_1<::System::Int32>**)Il2CppClass::FromTypeDefinitionIndex(GPUParticleEmissionScheduler_TypeDefinitionIndex)->GetStaticField(0x7F10);
		}
		::GPUParticles::GPUParticleResourceManager* resourceManager; // 0x10

		::System::Void _ctor(::GPUParticles::GPUParticleResourceManager* resources)
		{
			return ((::System::Void(*)(::PVOID, ::GPUParticles::GPUParticleResourceManager*))((::PBYTE)hIl2Cpp + GPUPARTICLES_GPUPARTICLEEMISSIONSCHEDULER__CTOR_OFFSET))(this, resources);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + GPUPARTICLES_GPUPARTICLEEMISSIONSCHEDULER__CCTOR_OFFSET))();
		}

		::System::Collections::Generic::IReadOnlyList_1<::GPUParticles::EmitterGpuResources*>* get_orderedResources()
		{
			return ((::System::Collections::Generic::IReadOnlyList_1<::GPUParticles::EmitterGpuResources*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + GPUPARTICLES_GPUPARTICLEEMISSIONSCHEDULER_GET_ORDEREDRESOURCES_OFFSET))(this);
		}

		static ::System::Int32 GetBurstEmitCount(::GPUParticles::GPUParticleEmitter* particleEmitter, ::System::Single previousElapsedTime, ::System::Single currentElapsedTime, ::System::Boolean loopedThisFrame)
		{
			return ((::System::Int32(*)(::GPUParticles::GPUParticleEmitter*, ::System::Single, ::System::Single, ::System::Boolean))((::PBYTE)hIl2Cpp + GPUPARTICLES_GPUPARTICLEEMISSIONSCHEDULER_GETBURSTEMITCOUNT_OFFSET))(particleEmitter, previousElapsedTime, currentElapsedTime, loopedThisFrame);
		}

		static ::System::Int32 CountBurstsInRange(::GPUParticles::GPUParticleEmitter* particleEmitter, ::System::Single startTime, ::System::Single endTime, ::System::Boolean includeStart)
		{
			return ((::System::Int32(*)(::GPUParticles::GPUParticleEmitter*, ::System::Single, ::System::Single, ::System::Boolean))((::PBYTE)hIl2Cpp + GPUPARTICLES_GPUPARTICLEEMISSIONSCHEDULER_COUNTBURSTSINRANGE_OFFSET))(particleEmitter, startTime, endTime, includeStart);
		}

		static ::System::Boolean IsTimeInBurstRange(::System::Single time, ::System::Single startTime, ::System::Single endTime, ::System::Boolean includeStart)
		{
			return ((::System::Boolean(*)(::System::Single, ::System::Single, ::System::Single, ::System::Boolean))((::PBYTE)hIl2Cpp + GPUPARTICLES_GPUPARTICLEEMISSIONSCHEDULER_ISTIMEINBURSTRANGE_OFFSET))(time, startTime, endTime, includeStart);
		}

		::System::Int32 BuildEmitterEmitCounts(::System::Collections::Generic::IReadOnlyList_1<::GPUParticles::GPUParticleEmitter*>* particleEmitters, ::System::Int32 emitterCount, ::System::Action_1<::GPUParticles::EmitterGpuResources*>* clearParticles)
		{
			return ((::System::Int32(*)(::PVOID, ::System::Collections::Generic::IReadOnlyList_1<::GPUParticles::GPUParticleEmitter*>*, ::System::Int32, ::System::Action_1<::GPUParticles::EmitterGpuResources*>*))((::PBYTE)hIl2Cpp + GPUPARTICLES_GPUPARTICLEEMISSIONSCHEDULER_BUILDEMITTEREMITCOUNTS_OFFSET))(this, particleEmitters, emitterCount, clearParticles);
		}

		::System::Int32 AdvanceSpawnOrdinal(::System::Int32 current, ::System::Int32 emitCount)
		{
			return ((::System::Int32(*)(::PVOID, ::System::Int32, ::System::Int32))((::PBYTE)hIl2Cpp + GPUPARTICLES_GPUPARTICLEEMISSIONSCHEDULER_ADVANCESPAWNORDINAL_OFFSET))(this, current, emitCount);
		}
	};
}
