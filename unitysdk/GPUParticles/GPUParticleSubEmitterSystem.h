#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/UnityEngine/Vector4.h"
#include "unitysdk/GPUParticles/EmitterParams.h"
#include "unitysdk/GPUParticles/GPUParticleSubEmitterSystem_SubEmitLinkRuntime.h"

namespace GPUParticles { class EmitterGpuResources; }
namespace GPUParticles { class GPUParticleComputeKernels; }
namespace GPUParticles { class GPUParticleEmitter; }
namespace GPUParticles { class GPUParticleResourceManager; }
namespace GPUParticles { class GPUParticleSimulation; }
namespace GPUParticles { class GPUSubEmitter; }
namespace System { class String; }
namespace System { template <typename T> class Comparison_1; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class HashSet_1; }
namespace System::Collections::Generic { template <typename T> class IReadOnlyList_1; }
namespace System::Collections::Generic { template <typename T> class List_1; }
namespace UnityEngine { class ComputeShader; }

#define GPUPARTICLES_GPUPARTICLESUBEMITTERSYSTEM_APPLYEFFECTIVESIMULATIONSPACE_OFFSET UNITYSDK_OFFSET(0x215619C0)
#define GPUPARTICLES_GPUPARTICLESUBEMITTERSYSTEM_ASSIGNBIRTHSLOTS_OFFSET UNITYSDK_OFFSET(0x2155FD90)
#define GPUPARTICLES_GPUPARTICLESUBEMITTERSYSTEM_ATTACHSIMULATION_OFFSET UNITYSDK_OFFSET(0x2155E9D0)
#define GPUPARTICLES_GPUPARTICLESUBEMITTERSYSTEM_COMPUTEDEPTHS_OFFSET UNITYSDK_OFFSET(0x2155FB80)
#define GPUPARTICLES_GPUPARTICLESUBEMITTERSYSTEM_DISPATCH_OFFSET UNITYSDK_OFFSET(0x21560D60)
#define GPUPARTICLES_GPUPARTICLESUBEMITTERSYSTEM_ENSUREPEREMITTERARRAYS_OFFSET UNITYSDK_OFFSET(0x2155F490)
#define GPUPARTICLES_GPUPARTICLESUBEMITTERSYSTEM_GETBIRTHLINKCOUNT_OFFSET UNITYSDK_OFFSET(0x2155EA70)
#define GPUPARTICLES_GPUPARTICLESUBEMITTERSYSTEM_GETBIRTHRATES_OFFSET UNITYSDK_OFFSET(0x2155EAA0)
#define GPUPARTICLES_GPUPARTICLESUBEMITTERSYSTEM_GETEVENTMASK_OFFSET UNITYSDK_OFFSET(0x2155EA10)
#define GPUPARTICLES_GPUPARTICLESUBEMITTERSYSTEM_GETINHERITINTOMASK_OFFSET UNITYSDK_OFFSET(0x2155EA40)
#define GPUPARTICLES_GPUPARTICLESUBEMITTERSYSTEM_GET_COMPUTESHADER_OFFSET UNITYSDK_OFFSET(0x2155E820)
#define GPUPARTICLES_GPUPARTICLESUBEMITTERSYSTEM_GET_HASLINKS_OFFSET UNITYSDK_OFFSET(0x2155E9F0)
#define GPUPARTICLES_GPUPARTICLESUBEMITTERSYSTEM_GET_INITIALIZEDEMITTERCOUNT_OFFSET UNITYSDK_OFFSET(0x2155E7E0)
#define GPUPARTICLES_GPUPARTICLESUBEMITTERSYSTEM_GET_INITIALIZED_OFFSET UNITYSDK_OFFSET(0x2155E7C0)
#define GPUPARTICLES_GPUPARTICLESUBEMITTERSYSTEM_GET_KERNELS_OFFSET UNITYSDK_OFFSET(0x2155E800)
#define GPUPARTICLES_GPUPARTICLESUBEMITTERSYSTEM_GET_LINKS_OFFSET UNITYSDK_OFFSET(0x2155E9E0)
#define GPUPARTICLES_GPUPARTICLESUBEMITTERSYSTEM_GET_ORDEREDRESOURCES_OFFSET UNITYSDK_OFFSET(0x2155E840)
#define GPUPARTICLES_GPUPARTICLESUBEMITTERSYSTEM_ISREACHABLE_OFFSET UNITYSDK_OFFSET(0x215606C0)
#define GPUPARTICLES_GPUPARTICLESUBEMITTERSYSTEM_PREPARE_OFFSET UNITYSDK_OFFSET(0x21560870)
#define GPUPARTICLES_GPUPARTICLESUBEMITTERSYSTEM_REBUILD_OFFSET UNITYSDK_OFFSET(0x2155EAE0)
#define GPUPARTICLES_GPUPARTICLESUBEMITTERSYSTEM_REJECTCYCLES_OFFSET UNITYSDK_OFFSET(0x2155F8C0)
#define GPUPARTICLES_GPUPARTICLESUBEMITTERSYSTEM_SETSUBLINKUNIFORMS_OFFSET UNITYSDK_OFFSET(0x215618B0)
#define GPUPARTICLES_GPUPARTICLESUBEMITTERSYSTEM_TRYRESOLVE_OFFSET UNITYSDK_OFFSET(0x2155F580)
#define GPUPARTICLES_GPUPARTICLESUBEMITTERSYSTEM_WARN_OFFSET UNITYSDK_OFFSET(0x215604A0)
#define GPUPARTICLES_GPUPARTICLESUBEMITTERSYSTEM__CCTOR_OFFSET UNITYSDK_OFFSET(0x21561B00)
#define GPUPARTICLES_GPUPARTICLESUBEMITTERSYSTEM__CTOR_OFFSET UNITYSDK_OFFSET(0x2155E860)

namespace GPUParticles
{
	inline static constexpr unsigned int GPUParticleSubEmitterSystem_TypeDefinitionIndex = 18542;

	class GPUParticleSubEmitterSystem : public ::System::Object
	{
	public:
		static ::System::Comparison_1<::System::Object*>** StaticGet_ByDepth()
		{
			return (::System::Comparison_1<::System::Object*>**)Il2CppClass::FromTypeDefinitionIndex(GPUParticleSubEmitterSystem_TypeDefinitionIndex)->GetStaticField(0x7EF0);
		}
		static ::System::Collections::Generic::HashSet_1<::System::Int32>** StaticGet_WarnedEmitters()
		{
			return (::System::Collections::Generic::HashSet_1<::System::Int32>**)Il2CppClass::FromTypeDefinitionIndex(GPUParticleSubEmitterSystem_TypeDefinitionIndex)->GetStaticField(0x7EF8);
		}
		::Il2CppArray<::System::Int32>* depth; // 0x10
		::System::Collections::Generic::List_1<::System::Object*>* links; // 0x18
		::Il2CppArray<::System::Int32>* birthLinkCount; // 0x20
		::GPUParticles::GPUParticleSimulation* simulation; // 0x28
		::Il2CppArray<::System::Boolean>* visited; // 0x30
		::Il2CppArray<::System::Single>* subBirthClearScratch; // 0x38
		::Il2CppArray<::UnityEngine::Vector4>* birthRates; // 0x40
		::GPUParticles::GPUParticleResourceManager* resourceManager; // 0x48
		::Il2CppArray<::System::Int32>* stack; // 0x50
		::System::Collections::Generic::Dictionary_2<::GPUParticles::GPUParticleEmitter*, ::System::Int32>* indexOf; // 0x58
		::Il2CppArray<::System::Int32>* eventMask; // 0x60
		::Il2CppArray<::System::Int32>* inheritIntoMask; // 0x68
		::System::Int32 emitterCount; // 0x70

		::System::Void _ctor(::GPUParticles::GPUParticleResourceManager* resources)
		{
			return ((::System::Void(*)(::PVOID, ::GPUParticles::GPUParticleResourceManager*))((::PBYTE)hIl2Cpp + GPUPARTICLES_GPUPARTICLESUBEMITTERSYSTEM__CTOR_OFFSET))(this, resources);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + GPUPARTICLES_GPUPARTICLESUBEMITTERSYSTEM__CCTOR_OFFSET))();
		}

		::System::Boolean get_initialized()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + GPUPARTICLES_GPUPARTICLESUBEMITTERSYSTEM_GET_INITIALIZED_OFFSET))(this);
		}

		::System::Int32 get_initializedEmitterCount()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + GPUPARTICLES_GPUPARTICLESUBEMITTERSYSTEM_GET_INITIALIZEDEMITTERCOUNT_OFFSET))(this);
		}

		::GPUParticles::GPUParticleComputeKernels* get_kernels()
		{
			return ((::GPUParticles::GPUParticleComputeKernels*(*)(::PVOID))((::PBYTE)hIl2Cpp + GPUPARTICLES_GPUPARTICLESUBEMITTERSYSTEM_GET_KERNELS_OFFSET))(this);
		}

		::UnityEngine::ComputeShader* get_computeShader()
		{
			return ((::UnityEngine::ComputeShader*(*)(::PVOID))((::PBYTE)hIl2Cpp + GPUPARTICLES_GPUPARTICLESUBEMITTERSYSTEM_GET_COMPUTESHADER_OFFSET))(this);
		}

		::System::Collections::Generic::IReadOnlyList_1<::GPUParticles::EmitterGpuResources*>* get_orderedResources()
		{
			return ((::System::Collections::Generic::IReadOnlyList_1<::GPUParticles::EmitterGpuResources*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + GPUPARTICLES_GPUPARTICLESUBEMITTERSYSTEM_GET_ORDEREDRESOURCES_OFFSET))(this);
		}

		::System::Void AttachSimulation(::GPUParticles::GPUParticleSimulation* particleSimulation)
		{
			return ((::System::Void(*)(::PVOID, ::GPUParticles::GPUParticleSimulation*))((::PBYTE)hIl2Cpp + GPUPARTICLES_GPUPARTICLESUBEMITTERSYSTEM_ATTACHSIMULATION_OFFSET))(this, particleSimulation);
		}

		::System::Collections::Generic::IReadOnlyList_1<::System::Object*>* get_Links()
		{
			return ((::System::Collections::Generic::IReadOnlyList_1<::System::Object*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + GPUPARTICLES_GPUPARTICLESUBEMITTERSYSTEM_GET_LINKS_OFFSET))(this);
		}

		::System::Boolean get_HasLinks()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + GPUPARTICLES_GPUPARTICLESUBEMITTERSYSTEM_GET_HASLINKS_OFFSET))(this);
		}

		::System::Int32 GetEventMask(::System::Int32 emitterIndex)
		{
			return ((::System::Int32(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + GPUPARTICLES_GPUPARTICLESUBEMITTERSYSTEM_GETEVENTMASK_OFFSET))(this, emitterIndex);
		}

		::System::Int32 GetInheritIntoMask(::System::Int32 emitterIndex)
		{
			return ((::System::Int32(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + GPUPARTICLES_GPUPARTICLESUBEMITTERSYSTEM_GETINHERITINTOMASK_OFFSET))(this, emitterIndex);
		}

		::System::Int32 GetBirthLinkCount(::System::Int32 emitterIndex)
		{
			return ((::System::Int32(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + GPUPARTICLES_GPUPARTICLESUBEMITTERSYSTEM_GETBIRTHLINKCOUNT_OFFSET))(this, emitterIndex);
		}

		::UnityEngine::Vector4 GetBirthRates(::System::Int32 emitterIndex)
		{
			return ((::UnityEngine::Vector4(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + GPUPARTICLES_GPUPARTICLESUBEMITTERSYSTEM_GETBIRTHRATES_OFFSET))(this, emitterIndex);
		}

		::System::Void Rebuild(::System::Collections::Generic::IReadOnlyList_1<::GPUParticles::GPUParticleEmitter*>* emitters, ::System::Int32 count)
		{
			return ((::System::Void(*)(::PVOID, ::System::Collections::Generic::IReadOnlyList_1<::GPUParticles::GPUParticleEmitter*>*, ::System::Int32))((::PBYTE)hIl2Cpp + GPUPARTICLES_GPUPARTICLESUBEMITTERSYSTEM_REBUILD_OFFSET))(this, emitters, count);
		}

		::System::Boolean TryResolve(::GPUParticles::GPUParticleEmitter* parent, ::System::Int32 parentIndex, ::GPUParticles::GPUSubEmitter* config, ::System::Int32 configIndex, ::GPUParticles::GPUParticleSubEmitterSystem_SubEmitLinkRuntime& link)
		{
			return ((::System::Boolean(*)(::PVOID, ::GPUParticles::GPUParticleEmitter*, ::System::Int32, ::GPUParticles::GPUSubEmitter*, ::System::Int32, ::GPUParticles::GPUParticleSubEmitterSystem_SubEmitLinkRuntime&))((::PBYTE)hIl2Cpp + GPUPARTICLES_GPUPARTICLESUBEMITTERSYSTEM_TRYRESOLVE_OFFSET))(this, parent, parentIndex, config, configIndex, link);
		}

		::System::Void RejectCycles(::System::Collections::Generic::IReadOnlyList_1<::GPUParticles::GPUParticleEmitter*>* emitters)
		{
			return ((::System::Void(*)(::PVOID, ::System::Collections::Generic::IReadOnlyList_1<::GPUParticles::GPUParticleEmitter*>*))((::PBYTE)hIl2Cpp + GPUPARTICLES_GPUPARTICLESUBEMITTERSYSTEM_REJECTCYCLES_OFFSET))(this, emitters);
		}

		::System::Boolean IsReachable(::System::Int32 from, ::System::Int32 target, ::System::Int32 skipLink)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::System::Int32, ::System::Int32))((::PBYTE)hIl2Cpp + GPUPARTICLES_GPUPARTICLESUBEMITTERSYSTEM_ISREACHABLE_OFFSET))(this, from, target, skipLink);
		}

		::System::Void ComputeDepths()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GPUPARTICLES_GPUPARTICLESUBEMITTERSYSTEM_COMPUTEDEPTHS_OFFSET))(this);
		}

		::System::Void AssignBirthSlots(::System::Collections::Generic::IReadOnlyList_1<::GPUParticles::GPUParticleEmitter*>* emitters)
		{
			return ((::System::Void(*)(::PVOID, ::System::Collections::Generic::IReadOnlyList_1<::GPUParticles::GPUParticleEmitter*>*))((::PBYTE)hIl2Cpp + GPUPARTICLES_GPUPARTICLESUBEMITTERSYSTEM_ASSIGNBIRTHSLOTS_OFFSET))(this, emitters);
		}

		::System::Void EnsurePerEmitterArrays(::System::Int32 count)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + GPUPARTICLES_GPUPARTICLESUBEMITTERSYSTEM_ENSUREPEREMITTERARRAYS_OFFSET))(this, count);
		}

		static ::System::Void Warn(::GPUParticles::GPUParticleEmitter* emitter, ::System::String* message)
		{
			return ((::System::Void(*)(::GPUParticles::GPUParticleEmitter*, ::System::String*))((::PBYTE)hIl2Cpp + GPUPARTICLES_GPUPARTICLESUBEMITTERSYSTEM_WARN_OFFSET))(emitter, message);
		}

		::System::Void Prepare(::System::Collections::Generic::IReadOnlyList_1<::GPUParticles::GPUParticleEmitter*>* particleEmitters, ::System::Int32 emitterCount)
		{
			return ((::System::Void(*)(::PVOID, ::System::Collections::Generic::IReadOnlyList_1<::GPUParticles::GPUParticleEmitter*>*, ::System::Int32))((::PBYTE)hIl2Cpp + GPUPARTICLES_GPUPARTICLESUBEMITTERSYSTEM_PREPARE_OFFSET))(this, particleEmitters, emitterCount);
		}

		::System::Void Dispatch(::System::Collections::Generic::IReadOnlyList_1<::GPUParticles::GPUParticleEmitter*>* particleEmitters)
		{
			return ((::System::Void(*)(::PVOID, ::System::Collections::Generic::IReadOnlyList_1<::GPUParticles::GPUParticleEmitter*>*))((::PBYTE)hIl2Cpp + GPUPARTICLES_GPUPARTICLESUBEMITTERSYSTEM_DISPATCH_OFFSET))(this, particleEmitters);
		}

		static ::System::Void SetSubLinkUniforms(::UnityEngine::ComputeShader* computeShader, ::GPUParticles::GPUParticleSubEmitterSystem_SubEmitLinkRuntime link, ::System::Int32 linkCapacity)
		{
			return ((::System::Void(*)(::UnityEngine::ComputeShader*, ::GPUParticles::GPUParticleSubEmitterSystem_SubEmitLinkRuntime, ::System::Int32))((::PBYTE)hIl2Cpp + GPUPARTICLES_GPUPARTICLESUBEMITTERSYSTEM_SETSUBLINKUNIFORMS_OFFSET))(computeShader, link, linkCapacity);
		}

		static ::System::Void ApplyEffectiveSimulationSpace(::GPUParticles::GPUParticleEmitter* emitter, ::GPUParticles::EmitterParams& p)
		{
			return ((::System::Void(*)(::GPUParticles::GPUParticleEmitter*, ::GPUParticles::EmitterParams&))((::PBYTE)hIl2Cpp + GPUPARTICLES_GPUPARTICLESUBEMITTERSYSTEM_APPLYEFFECTIVESIMULATIONSPACE_OFFSET))(emitter, p);
		}
	};
}
