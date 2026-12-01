#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace GPUParticles { class EmitterGpuResources; }
namespace GPUParticles { class GPUParticleEmitter; }
namespace GPUParticles { class GPUParticleMultiMeshOutputController_EmitterState; }
namespace GPUParticles { class GPUParticleMultiMeshSettings; }
namespace System { class String; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class HashSet_1; }
namespace System::Collections::Generic { template <typename T> class IReadOnlyList_1; }
namespace System::Collections::Generic { template <typename T> class List_1; }
namespace UnityEngine { class ComputeShader; }

#define GPUPARTICLES_GPUPARTICLEMULTIMESHOUTPUTCONTROLLER_DISPATCHBUILD_OFFSET UNITYSDK_OFFSET(0x217478C0)
#define GPUPARTICLES_GPUPARTICLEMULTIMESHOUTPUTCONTROLLER_DISPOSE_OFFSET UNITYSDK_OFFSET(0x21747BF0)
#define GPUPARTICLES_GPUPARTICLEMULTIMESHOUTPUTCONTROLLER_GETORCREATESTATE_OFFSET UNITYSDK_OFFSET(0x21747770)
#define GPUPARTICLES_GPUPARTICLEMULTIMESHOUTPUTCONTROLLER_ISSUPPORTED_OFFSET UNITYSDK_OFFSET(0x21746EE0)
#define GPUPARTICLES_GPUPARTICLEMULTIMESHOUTPUTCONTROLLER_PREPAREEMITTER_OFFSET UNITYSDK_OFFSET(0x21746960)
#define GPUPARTICLES_GPUPARTICLEMULTIMESHOUTPUTCONTROLLER_PRUNEINACTIVESTATES_OFFSET UNITYSDK_OFFSET(0x21746B50)
#define GPUPARTICLES_GPUPARTICLEMULTIMESHOUTPUTCONTROLLER_SYNCHRONIZEREGISTRY_OFFSET UNITYSDK_OFFSET(0x21746F20)
#define GPUPARTICLES_GPUPARTICLEMULTIMESHOUTPUTCONTROLLER_TRYENSURECOMPUTE_OFFSET UNITYSDK_OFFSET(0x21747260)
#define GPUPARTICLES_GPUPARTICLEMULTIMESHOUTPUTCONTROLLER_UPDATEOUTPUTS_OFFSET UNITYSDK_OFFSET(0x21746240)
#define GPUPARTICLES_GPUPARTICLEMULTIMESHOUTPUTCONTROLLER__CTOR_OFFSET UNITYSDK_OFFSET(0x21747E20)

namespace GPUParticles
{
	inline static constexpr unsigned int GPUParticleMultiMeshOutputController_TypeDefinitionIndex = 18530;

	class GPUParticleMultiMeshOutputController : public ::System::Object
	{
	public:
		::System::Collections::Generic::Dictionary_2<::GPUParticles::GPUParticleEmitter*, ::System::Object*>* states; // 0x10
		::System::Collections::Generic::HashSet_1<::GPUParticles::GPUParticleEmitter*>* activeEmitters; // 0x18
		::System::Collections::Generic::List_1<::GPUParticles::GPUParticleEmitter*>* removalScratch; // 0x20
		::System::String* initializationError; // 0x28
		::Il2CppArray<::System::Int32>* buildKernels; // 0x30
		::UnityEngine::ComputeShader* bridgeCompute; // 0x38
		::System::Int32 resetArgsKernel; // 0x40

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GPUPARTICLES_GPUPARTICLEMULTIMESHOUTPUTCONTROLLER__CTOR_OFFSET))(this);
		}

		::System::Void UpdateOutputs(::System::Collections::Generic::IReadOnlyList_1<::GPUParticles::GPUParticleEmitter*>* emitters, ::System::Collections::Generic::IReadOnlyList_1<::GPUParticles::EmitterGpuResources*>* resources, ::System::Int32 emitterCount)
		{
			return ((::System::Void(*)(::PVOID, ::System::Collections::Generic::IReadOnlyList_1<::GPUParticles::GPUParticleEmitter*>*, ::System::Collections::Generic::IReadOnlyList_1<::GPUParticles::EmitterGpuResources*>*, ::System::Int32))((::PBYTE)hIl2Cpp + GPUPARTICLES_GPUPARTICLEMULTIMESHOUTPUTCONTROLLER_UPDATEOUTPUTS_OFFSET))(this, emitters, resources, emitterCount);
		}

		static ::System::Boolean IsSupported()
		{
			return ((::System::Boolean(*)())((::PBYTE)hIl2Cpp + GPUPARTICLES_GPUPARTICLEMULTIMESHOUTPUTCONTROLLER_ISSUPPORTED_OFFSET))();
		}

		::System::Void SynchronizeRegistry(::System::Collections::Generic::IReadOnlyList_1<::GPUParticles::GPUParticleEmitter*>* emitters)
		{
			return ((::System::Void(*)(::PVOID, ::System::Collections::Generic::IReadOnlyList_1<::GPUParticles::GPUParticleEmitter*>*))((::PBYTE)hIl2Cpp + GPUPARTICLES_GPUPARTICLEMULTIMESHOUTPUTCONTROLLER_SYNCHRONIZEREGISTRY_OFFSET))(this, emitters);
		}

		::System::Void PrepareEmitter(::GPUParticles::GPUParticleEmitter* emitter, ::GPUParticles::EmitterGpuResources* source)
		{
			return ((::System::Void(*)(::PVOID, ::GPUParticles::GPUParticleEmitter*, ::GPUParticles::EmitterGpuResources*))((::PBYTE)hIl2Cpp + GPUPARTICLES_GPUPARTICLEMULTIMESHOUTPUTCONTROLLER_PREPAREEMITTER_OFFSET))(this, emitter, source);
		}

		::System::Void DispatchBuild(::GPUParticles::GPUParticleMultiMeshOutputController_EmitterState* state, ::GPUParticles::GPUParticleMultiMeshSettings* settings, ::GPUParticles::EmitterGpuResources* source)
		{
			return ((::System::Void(*)(::PVOID, ::GPUParticles::GPUParticleMultiMeshOutputController_EmitterState*, ::GPUParticles::GPUParticleMultiMeshSettings*, ::GPUParticles::EmitterGpuResources*))((::PBYTE)hIl2Cpp + GPUPARTICLES_GPUPARTICLEMULTIMESHOUTPUTCONTROLLER_DISPATCHBUILD_OFFSET))(this, state, settings, source);
		}

		::System::Boolean TryEnsureCompute(::System::String*& error)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::String*&))((::PBYTE)hIl2Cpp + GPUPARTICLES_GPUPARTICLEMULTIMESHOUTPUTCONTROLLER_TRYENSURECOMPUTE_OFFSET))(this, error);
		}

		::GPUParticles::GPUParticleMultiMeshOutputController_EmitterState* GetOrCreateState(::GPUParticles::GPUParticleEmitter* emitter)
		{
			return ((::GPUParticles::GPUParticleMultiMeshOutputController_EmitterState*(*)(::PVOID, ::GPUParticles::GPUParticleEmitter*))((::PBYTE)hIl2Cpp + GPUPARTICLES_GPUPARTICLEMULTIMESHOUTPUTCONTROLLER_GETORCREATESTATE_OFFSET))(this, emitter);
		}

		::System::Void PruneInactiveStates()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GPUPARTICLES_GPUPARTICLEMULTIMESHOUTPUTCONTROLLER_PRUNEINACTIVESTATES_OFFSET))(this);
		}

		::System::Void Dispose()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GPUPARTICLES_GPUPARTICLEMULTIMESHOUTPUTCONTROLLER_DISPOSE_OFFSET))(this);
		}
	};
}
