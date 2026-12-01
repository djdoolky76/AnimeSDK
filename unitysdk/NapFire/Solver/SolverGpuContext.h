#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NapFire/Solver/KernelResourceKind.h"
#include "unitysdk/NapFire/NapFireEmitterOptimizations.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/System/ValueTuple_2.h"
#include "unitysdk/UnityEngine/Vector3Int.h"

namespace NapFire::Diagnostics { class NapFireGpuSampler; }
namespace NapFire::Diagnostics { class PerformanceResources; }
namespace NapFire::Solver { class KernelContract; }
namespace NapFire::Solver { class SolverGpuContext_ConstantBinding; }
namespace NapFire::Solver { class SolverGpuContext_KernelBinding; }
namespace NapFire::Solver { class SolverShaderLibrary; }
namespace System { class String; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class HashSet_1; }
namespace System::Collections::Generic { template <typename T> class List_1; }
namespace System::Collections::Generic { template <typename T> class Stack_1; }
namespace UnityEngine { class ComputeBuffer; }
namespace UnityEngine { class ComputeShader; }
namespace UnityEngine { class Texture; }
namespace UnityEngine::Rendering { class CommandBuffer; }

#define NAPFIRE_SOLVER_SOLVERGPUCONTEXT_ACQUIRECONSTANT_OFFSET UNITYSDK_OFFSET(0x1D778B70)
#define NAPFIRE_SOLVER_SOLVERGPUCONTEXT_BEGINSUBMISSION_OFFSET UNITYSDK_OFFSET(0x1D778430)
#define NAPFIRE_SOLVER_SOLVERGPUCONTEXT_BINDBUFFER_OFFSET UNITYSDK_OFFSET(0x1D778900)
#define NAPFIRE_SOLVER_SOLVERGPUCONTEXT_BINDCONSTANTS_OFFSET UNITYSDK_OFFSET(0x1D7795A0)
#define NAPFIRE_SOLVER_SOLVERGPUCONTEXT_BINDTEXTURE_OFFSET UNITYSDK_OFFSET(0x1D778660)
#define NAPFIRE_SOLVER_SOLVERGPUCONTEXT_CHECKALIVE_OFFSET UNITYSDK_OFFSET(0x1D7783C0)
#define NAPFIRE_SOLVER_SOLVERGPUCONTEXT_COLLECTPERFORMANCERESOURCES_OFFSET UNITYSDK_OFFSET(0x1D77B590)
#define NAPFIRE_SOLVER_SOLVERGPUCONTEXT_CREATESAMPLER_OFFSET UNITYSDK_OFFSET(0x1D77A7E0)
#define NAPFIRE_SOLVER_SOLVERGPUCONTEXT_DISPATCHGROUPS_OFFSET UNITYSDK_OFFSET(0x1D776D60)
#define NAPFIRE_SOLVER_SOLVERGPUCONTEXT_DISPATCHINDIRECT_OFFSET UNITYSDK_OFFSET(0x1D777480)
#define NAPFIRE_SOLVER_SOLVERGPUCONTEXT_DISPOSE_OFFSET UNITYSDK_OFFSET(0x1D77B6B0)
#define NAPFIRE_SOLVER_SOLVERGPUCONTEXT_ENDSUBMISSION_OFFSET UNITYSDK_OFFSET(0x1D778580)
#define NAPFIRE_SOLVER_SOLVERGPUCONTEXT_GET_EMITTEROPTIMIZATIONS_OFFSET UNITYSDK_OFFSET(0x1D777890)
#define NAPFIRE_SOLVER_SOLVERGPUCONTEXT_GET_RECORDKERNELGPUSAMPLES_OFFSET UNITYSDK_OFFSET(0x1D777800)
#define NAPFIRE_SOLVER_SOLVERGPUCONTEXT_GET_TRACEENABLED_OFFSET UNITYSDK_OFFSET(0x1D777860)
#define NAPFIRE_SOLVER_SOLVERGPUCONTEXT_GET_USENOSHARPENADVECTION_OFFSET UNITYSDK_OFFSET(0x1D777870)
#define NAPFIRE_SOLVER_SOLVERGPUCONTEXT_PREPARE_OFFSET UNITYSDK_OFFSET(0x1D7797F0)
#define NAPFIRE_SOLVER_SOLVERGPUCONTEXT_RESOLVEBINDINGS_OFFSET UNITYSDK_OFFSET(0x1D77A8F0)
#define NAPFIRE_SOLVER_SOLVERGPUCONTEXT_SEALSUBMISSION_OFFSET UNITYSDK_OFFSET(0x1D779180)
#define NAPFIRE_SOLVER_SOLVERGPUCONTEXT_SETFLOAT_OFFSET UNITYSDK_OFFSET(0x1D77B520)
#define NAPFIRE_SOLVER_SOLVERGPUCONTEXT_SET_EMITTEROPTIMIZATIONS_OFFSET UNITYSDK_OFFSET(0x1D7778A0)
#define NAPFIRE_SOLVER_SOLVERGPUCONTEXT_SET_USENOSHARPENADVECTION_OFFSET UNITYSDK_OFFSET(0x1D777880)
#define NAPFIRE_SOLVER_SOLVERGPUCONTEXT__CCTOR_OFFSET UNITYSDK_OFFSET(0x1D77BB80)
#define NAPFIRE_SOLVER_SOLVERGPUCONTEXT__CTOR_OFFSET UNITYSDK_OFFSET(0x1D7778B0)

namespace NapFire::Solver
{
	inline static constexpr unsigned int SolverGpuContext_TypeDefinitionIndex = 18163;

	class SolverGpuContext : public ::System::Object
	{
	public:
		static ::System::Boolean* StaticGet__RecordKernelGpuSamples_k__BackingField()
		{
			return (::System::Boolean*)Il2CppClass::FromTypeDefinitionIndex(SolverGpuContext_TypeDefinitionIndex)->GetStaticField(0x4000);
		}
		static ::System::Int32* StaticGet_ParticleEmissionCountPropertyId()
		{
			return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(SolverGpuContext_TypeDefinitionIndex)->GetStaticField(0x4004);
		}
		static ::System::Int32* StaticGet_EmitterOptimizationPropertyId()
		{
			return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(SolverGpuContext_TypeDefinitionIndex)->GetStaticField(0x4008);
		}
		::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Object*>* submissionConstantBindings; // 0x10
		::System::Collections::Generic::Dictionary_2<::System::String*, ::System::Int32>* constantPropertyIds; // 0x18
		::System::Collections::Generic::List_1<::System::Object*>* constantPool; // 0x20
		::System::Collections::Generic::Dictionary_2<::System::ValueTuple_2<::System::Int32, ::System::Int32>, ::System::Object*>* kernels; // 0x28
		::System::Collections::Generic::Dictionary_2<::System::String*, ::System::Object*>* constants; // 0x30
		::System::Collections::Generic::HashSet_1<::System::Object*>* submissionConstants; // 0x38
		::System::Collections::Generic::Dictionary_2<::UnityEngine::ComputeShader*, ::System::Object*>* submissionBindings; // 0x40
		::System::Collections::Generic::Stack_1<::System::Object*>* retirementPool; // 0x48
		::System::Collections::Generic::Dictionary_2<::System::String*, ::UnityEngine::Texture*>* textures; // 0x50
		::NapFire::Solver::SolverShaderLibrary* library; // 0x58
		::System::Collections::Generic::Dictionary_2<::System::String*, ::System::Object*>* buffers; // 0x60
		::System::Collections::Generic::List_1<::System::String*>* DispatchTrace; // 0x68
		::System::Boolean _TraceEnabled_k__BackingField; // 0x70
		::System::Boolean disposed; // 0x71
		::System::Boolean recordingSubmission; // 0x72
		::System::Boolean _UseNoSharpenAdvection_k__BackingField; // 0x73
		::NapFire::NapFireEmitterOptimizations _EmitterOptimizations_k__BackingField; // 0x74
		::System::Int32 bindVersion; // 0x78

		::System::Void _ctor(::NapFire::Solver::SolverShaderLibrary* library)
		{
			return ((::System::Void(*)(::PVOID, ::NapFire::Solver::SolverShaderLibrary*))((::PBYTE)hIl2Cpp + NAPFIRE_SOLVER_SOLVERGPUCONTEXT__CTOR_OFFSET))(this, library);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + NAPFIRE_SOLVER_SOLVERGPUCONTEXT__CCTOR_OFFSET))();
		}

		static ::System::Boolean get_RecordKernelGpuSamples()
		{
			return ((::System::Boolean(*)())((::PBYTE)hIl2Cpp + NAPFIRE_SOLVER_SOLVERGPUCONTEXT_GET_RECORDKERNELGPUSAMPLES_OFFSET))();
		}

		::System::Boolean get_TraceEnabled()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + NAPFIRE_SOLVER_SOLVERGPUCONTEXT_GET_TRACEENABLED_OFFSET))(this);
		}

		::System::Boolean get_UseNoSharpenAdvection()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + NAPFIRE_SOLVER_SOLVERGPUCONTEXT_GET_USENOSHARPENADVECTION_OFFSET))(this);
		}

		::System::Void set_UseNoSharpenAdvection(::System::Boolean value)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + NAPFIRE_SOLVER_SOLVERGPUCONTEXT_SET_USENOSHARPENADVECTION_OFFSET))(this, value);
		}

		::NapFire::NapFireEmitterOptimizations get_EmitterOptimizations()
		{
			return ((::NapFire::NapFireEmitterOptimizations(*)(::PVOID))((::PBYTE)hIl2Cpp + NAPFIRE_SOLVER_SOLVERGPUCONTEXT_GET_EMITTEROPTIMIZATIONS_OFFSET))(this);
		}

		::System::Void set_EmitterOptimizations(::NapFire::NapFireEmitterOptimizations value)
		{
			return ((::System::Void(*)(::PVOID, ::NapFire::NapFireEmitterOptimizations))((::PBYTE)hIl2Cpp + NAPFIRE_SOLVER_SOLVERGPUCONTEXT_SET_EMITTEROPTIMIZATIONS_OFFSET))(this, value);
		}

		::System::Void CheckAlive()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NAPFIRE_SOLVER_SOLVERGPUCONTEXT_CHECKALIVE_OFFSET))(this);
		}

		::System::Void BeginSubmission()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NAPFIRE_SOLVER_SOLVERGPUCONTEXT_BEGINSUBMISSION_OFFSET))(this);
		}

		::System::Void EndSubmission()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NAPFIRE_SOLVER_SOLVERGPUCONTEXT_ENDSUBMISSION_OFFSET))(this);
		}

		::System::Void BindTexture(::System::String* name, ::UnityEngine::Texture* texture)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*, ::UnityEngine::Texture*))((::PBYTE)hIl2Cpp + NAPFIRE_SOLVER_SOLVERGPUCONTEXT_BINDTEXTURE_OFFSET))(this, name, texture);
		}

		::System::Void BindBuffer(::System::String* name, ::UnityEngine::ComputeBuffer* buffer, ::NapFire::Solver::KernelResourceKind kind)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*, ::UnityEngine::ComputeBuffer*, ::NapFire::Solver::KernelResourceKind))((::PBYTE)hIl2Cpp + NAPFIRE_SOLVER_SOLVERGPUCONTEXT_BINDBUFFER_OFFSET))(this, name, buffer, kind);
		}

		::NapFire::Solver::SolverGpuContext_ConstantBinding* AcquireConstant(::UnityEngine::Rendering::CommandBuffer* commands, ::System::String* name, ::System::Int32 bytes, ::System::Boolean typed)
		{
			return ((::NapFire::Solver::SolverGpuContext_ConstantBinding*(*)(::PVOID, ::UnityEngine::Rendering::CommandBuffer*, ::System::String*, ::System::Int32, ::System::Boolean))((::PBYTE)hIl2Cpp + NAPFIRE_SOLVER_SOLVERGPUCONTEXT_ACQUIRECONSTANT_OFFSET))(this, commands, name, bytes, typed);
		}

		::System::Void SealSubmission(::UnityEngine::Rendering::CommandBuffer* commands)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Rendering::CommandBuffer*))((::PBYTE)hIl2Cpp + NAPFIRE_SOLVER_SOLVERGPUCONTEXT_SEALSUBMISSION_OFFSET))(this, commands);
		}

		::System::Void BindConstants(::UnityEngine::Rendering::CommandBuffer* commands, ::System::String* name)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Rendering::CommandBuffer*, ::System::String*))((::PBYTE)hIl2Cpp + NAPFIRE_SOLVER_SOLVERGPUCONTEXT_BINDCONSTANTS_OFFSET))(this, commands, name);
		}

		::NapFire::Solver::SolverGpuContext_KernelBinding* Prepare(::UnityEngine::Rendering::CommandBuffer* commands, ::System::Int32 module)
		{
			return ((::NapFire::Solver::SolverGpuContext_KernelBinding*(*)(::PVOID, ::UnityEngine::Rendering::CommandBuffer*, ::System::Int32))((::PBYTE)hIl2Cpp + NAPFIRE_SOLVER_SOLVERGPUCONTEXT_PREPARE_OFFSET))(this, commands, module);
		}

		::System::Void ResolveBindings(::NapFire::Solver::SolverGpuContext_KernelBinding* kernel, ::NapFire::Solver::KernelContract* contract, ::System::Int32 module, ::System::Int32 emitterFlags)
		{
			return ((::System::Void(*)(::PVOID, ::NapFire::Solver::SolverGpuContext_KernelBinding*, ::NapFire::Solver::KernelContract*, ::System::Int32, ::System::Int32))((::PBYTE)hIl2Cpp + NAPFIRE_SOLVER_SOLVERGPUCONTEXT_RESOLVEBINDINGS_OFFSET))(this, kernel, contract, module, emitterFlags);
		}

		::System::Void SetFloat(::UnityEngine::Rendering::CommandBuffer* commands, ::System::Int32 module, ::System::String* name, ::System::Single value)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Rendering::CommandBuffer*, ::System::Int32, ::System::String*, ::System::Single))((::PBYTE)hIl2Cpp + NAPFIRE_SOLVER_SOLVERGPUCONTEXT_SETFLOAT_OFFSET))(this, commands, module, name, value);
		}

		::System::Void DispatchGroups(::UnityEngine::Rendering::CommandBuffer* commands, ::System::Int32 module, ::UnityEngine::Vector3Int groups)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Rendering::CommandBuffer*, ::System::Int32, ::UnityEngine::Vector3Int))((::PBYTE)hIl2Cpp + NAPFIRE_SOLVER_SOLVERGPUCONTEXT_DISPATCHGROUPS_OFFSET))(this, commands, module, groups);
		}

		::System::Void DispatchIndirect(::UnityEngine::Rendering::CommandBuffer* commands, ::System::Int32 module, ::UnityEngine::ComputeBuffer* arguments, ::System::UInt32 offset)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Rendering::CommandBuffer*, ::System::Int32, ::UnityEngine::ComputeBuffer*, ::System::UInt32))((::PBYTE)hIl2Cpp + NAPFIRE_SOLVER_SOLVERGPUCONTEXT_DISPATCHINDIRECT_OFFSET))(this, commands, module, arguments, offset);
		}

		::System::Void CollectPerformanceResources(::NapFire::Diagnostics::PerformanceResources* output)
		{
			return ((::System::Void(*)(::PVOID, ::NapFire::Diagnostics::PerformanceResources*))((::PBYTE)hIl2Cpp + NAPFIRE_SOLVER_SOLVERGPUCONTEXT_COLLECTPERFORMANCERESOURCES_OFFSET))(this, output);
		}

		static ::NapFire::Diagnostics::NapFireGpuSampler* CreateSampler(::System::String* name)
		{
			return ((::NapFire::Diagnostics::NapFireGpuSampler*(*)(::System::String*))((::PBYTE)hIl2Cpp + NAPFIRE_SOLVER_SOLVERGPUCONTEXT_CREATESAMPLER_OFFSET))(name);
		}

		::System::Void Dispose()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NAPFIRE_SOLVER_SOLVERGPUCONTEXT_DISPOSE_OFFSET))(this);
		}
	};
}
