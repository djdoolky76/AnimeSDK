#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NapFire/NapFireEmitterOptimizations.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/NapFire/Solver/GpuManipulatorIndices.h"
#include "unitysdk/NapFire/Solver/GpuSimulationParameters.h"
#include "unitysdk/NapFire/Solver/SolverStep.h"
#include "unitysdk/UnityEngine/Vector3Int.h"

namespace NapFire::Diagnostics { class NapFireGpuSampler; }
namespace NapFire::Diagnostics { class PerformanceResources; }
namespace NapFire::Diagnostics { class PerformanceTracker; }
namespace NapFire::Solver { class SolverGpuContext; }
namespace NapFire::Solver { class SolverResources; }
namespace NapFire::Solver { class SolverSchedule; }
namespace NapFire::Solver { class SolverShaderLibrary; }
namespace System { class String; }
namespace System { template <typename T1, typename T2> class Action_2; }
namespace System::Collections::Generic { template <typename T> class Stack_1; }
namespace UnityEngine { class ComputeBuffer; }
namespace UnityEngine { class ComputeShader; }
namespace UnityEngine::Rendering { class CommandBuffer; }

#define NAPFIRE_SOLVER_SOLVERSESSION_COLLECTPERFORMANCERESOURCES_OFFSET UNITYSDK_OFFSET(0x1D7646A0)
#define NAPFIRE_SOLVER_SOLVERSESSION_DISPOSE_OFFSET UNITYSDK_OFFSET(0x1D7647B0)
#define NAPFIRE_SOLVER_SOLVERSESSION_FINALIZEPARTICLEDRAW_OFFSET UNITYSDK_OFFSET(0x1D7892A0)
#define NAPFIRE_SOLVER_SOLVERSESSION_GET_EMITTEROPTIMIZATIONS_OFFSET UNITYSDK_OFFSET(0x1D788440)
#define NAPFIRE_SOLVER_SOLVERSESSION_GET_MARKERNAME_OFFSET UNITYSDK_OFFSET(0x1D788400)
#define NAPFIRE_SOLVER_SOLVERSESSION_GET_PARTICLEPARITY_OFFSET UNITYSDK_OFFSET(0x1D752BA0)
#define NAPFIRE_SOLVER_SOLVERSESSION_GET_USENOSHARPENADVECTION_OFFSET UNITYSDK_OFFSET(0x1D788420)
#define NAPFIRE_SOLVER_SOLVERSESSION_RECORDOCCUPANCY_OFFSET UNITYSDK_OFFSET(0x1D788590)
#define NAPFIRE_SOLVER_SOLVERSESSION_REFRESHRENDERLOD_OFFSET UNITYSDK_OFFSET(0x1D757970)
#define NAPFIRE_SOLVER_SOLVERSESSION_RESET_OFFSET UNITYSDK_OFFSET(0x1D760920)
#define NAPFIRE_SOLVER_SOLVERSESSION_SAMPLER_OFFSET UNITYSDK_OFFSET(0x1D789770)
#define NAPFIRE_SOLVER_SOLVERSESSION_SET_EMITTEROPTIMIZATIONS_OFFSET UNITYSDK_OFFSET(0x1D788450)
#define NAPFIRE_SOLVER_SOLVERSESSION_SET_MARKERNAME_OFFSET UNITYSDK_OFFSET(0x1D788410)
#define NAPFIRE_SOLVER_SOLVERSESSION_SET_USENOSHARPENADVECTION_OFFSET UNITYSDK_OFFSET(0x1D788430)
#define NAPFIRE_SOLVER_SOLVERSESSION_STEP_OFFSET UNITYSDK_OFFSET(0x1D75DBA0)
#define NAPFIRE_SOLVER_SOLVERSESSION_VALIDATEWORDS_OFFSET UNITYSDK_OFFSET(0x1D7884D0)
#define NAPFIRE_SOLVER_SOLVERSESSION__CCTOR_OFFSET UNITYSDK_OFFSET(0x1D789880)
#define NAPFIRE_SOLVER_SOLVERSESSION__CTOR_OFFSET UNITYSDK_OFFSET(0x1D75AB40)

namespace NapFire::Solver
{
	inline static constexpr unsigned int SolverSession_TypeDefinitionIndex = 18178;

	class SolverSession : public ::System::Object
	{
	public:
		static ::NapFire::Diagnostics::NapFireGpuSampler** StaticGet_ConfinementSampler()
		{
			return (::NapFire::Diagnostics::NapFireGpuSampler**)Il2CppClass::FromTypeDefinitionIndex(SolverSession_TypeDefinitionIndex)->GetStaticField(0x7C50);
		}
		static ::NapFire::Diagnostics::NapFireGpuSampler** StaticGet_ExpansionSampler()
		{
			return (::NapFire::Diagnostics::NapFireGpuSampler**)Il2CppClass::FromTypeDefinitionIndex(SolverSession_TypeDefinitionIndex)->GetStaticField(0x7C58);
		}
		static ::NapFire::Diagnostics::NapFireGpuSampler** StaticGet_CurlSampler()
		{
			return (::NapFire::Diagnostics::NapFireGpuSampler**)Il2CppClass::FromTypeDefinitionIndex(SolverSession_TypeDefinitionIndex)->GetStaticField(0x7C60);
		}
		static ::NapFire::Diagnostics::NapFireGpuSampler** StaticGet_ParticleDrawSampler()
		{
			return (::NapFire::Diagnostics::NapFireGpuSampler**)Il2CppClass::FromTypeDefinitionIndex(SolverSession_TypeDefinitionIndex)->GetStaticField(0x7C68);
		}
		static ::NapFire::Diagnostics::NapFireGpuSampler** StaticGet_OccupancySampler()
		{
			return (::NapFire::Diagnostics::NapFireGpuSampler**)Il2CppClass::FromTypeDefinitionIndex(SolverSession_TypeDefinitionIndex)->GetStaticField(0x7C70);
		}
		::UnityEngine::ComputeShader* vorticityShader; // 0x10
		::UnityEngine::ComputeShader* particleDrawArgs; // 0x18
		::UnityEngine::ComputeBuffer* emitterOptimizationBuffer; // 0x20
		::System::String* _MarkerName_k__BackingField; // 0x28
		::NapFire::Solver::SolverSchedule* schedule; // 0x30
		::UnityEngine::ComputeShader* expansionShader; // 0x38
		::NapFire::Solver::SolverResources* resources; // 0x40
		::Il2CppArray<::System::Int32>* occupancyBrickComponents; // 0x48
		::Il2CppArray<::System::Int32>* occupancyGridComponents; // 0x50
		::Il2CppArray<::System::UInt32>* emitterOptimizationWords; // 0x58
		::UnityEngine::ComputeShader* occupancyShader; // 0x60
		::System::Collections::Generic::Stack_1<::System::Object*>* extensionPool; // 0x68
		::NapFire::Solver::SolverGpuContext* context; // 0x70
		::System::Int32 curlKernel; // 0x78
		::System::Int32 confinementKernel; // 0x7C
		::System::UInt64 boundModules; // 0x80
		::System::Int32 dilateBricks; // 0x88
		::System::Int32 measureBricks; // 0x8C
		::System::Int32 expansionKernel; // 0x90
		::System::Int32 boundGeneration; // 0x94
		::System::Int32 particleDrawArgsKernel; // 0x98
		::NapFire::NapFireEmitterOptimizations _EmitterOptimizations_k__BackingField; // 0x9C
		::System::Boolean disposed; // 0xA0
		::System::Boolean _UseNoSharpenAdvection_k__BackingField; // 0xA1

		::System::Void _ctor(::NapFire::Solver::SolverShaderLibrary* library, ::NapFire::Solver::SolverResources* resources, ::UnityEngine::Vector3Int registeredGrid, ::UnityEngine::Vector3Int registeredLod, ::NapFire::Solver::GpuSimulationParameters initialGpuConstants)
		{
			return ((::System::Void(*)(::PVOID, ::NapFire::Solver::SolverShaderLibrary*, ::NapFire::Solver::SolverResources*, ::UnityEngine::Vector3Int, ::UnityEngine::Vector3Int, ::NapFire::Solver::GpuSimulationParameters))((::PBYTE)hIl2Cpp + NAPFIRE_SOLVER_SOLVERSESSION__CTOR_OFFSET))(this, library, resources, registeredGrid, registeredLod, initialGpuConstants);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + NAPFIRE_SOLVER_SOLVERSESSION__CCTOR_OFFSET))();
		}

		::System::UInt32 get_ParticleParity()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + NAPFIRE_SOLVER_SOLVERSESSION_GET_PARTICLEPARITY_OFFSET))(this);
		}

		::System::String* get_MarkerName()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + NAPFIRE_SOLVER_SOLVERSESSION_GET_MARKERNAME_OFFSET))(this);
		}

		::System::Void set_MarkerName(::System::String* value)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + NAPFIRE_SOLVER_SOLVERSESSION_SET_MARKERNAME_OFFSET))(this, value);
		}

		::System::Boolean get_UseNoSharpenAdvection()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + NAPFIRE_SOLVER_SOLVERSESSION_GET_USENOSHARPENADVECTION_OFFSET))(this);
		}

		::System::Void set_UseNoSharpenAdvection(::System::Boolean value)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + NAPFIRE_SOLVER_SOLVERSESSION_SET_USENOSHARPENADVECTION_OFFSET))(this, value);
		}

		::NapFire::NapFireEmitterOptimizations get_EmitterOptimizations()
		{
			return ((::NapFire::NapFireEmitterOptimizations(*)(::PVOID))((::PBYTE)hIl2Cpp + NAPFIRE_SOLVER_SOLVERSESSION_GET_EMITTEROPTIMIZATIONS_OFFSET))(this);
		}

		::System::Void set_EmitterOptimizations(::NapFire::NapFireEmitterOptimizations value)
		{
			return ((::System::Void(*)(::PVOID, ::NapFire::NapFireEmitterOptimizations))((::PBYTE)hIl2Cpp + NAPFIRE_SOLVER_SOLVERSESSION_SET_EMITTEROPTIMIZATIONS_OFFSET))(this, value);
		}

		::System::Void Step(::NapFire::Solver::GpuSimulationParameters parameters, ::NapFire::Solver::GpuManipulatorIndices indices, ::Il2CppArray<::System::UInt32>* manipulatorWords, ::Il2CppArray<::System::UInt32>* sdfWords, ::NapFire::Diagnostics::PerformanceTracker* tracker, ::System::Single combustionExpansion, ::System::Single expansionLimit, ::System::Single vorticity, ::System::Single vorticityLimit, ::System::Single particleStepSeconds, ::System::Action_2<::UnityEngine::Rendering::CommandBuffer*, ::NapFire::Solver::SolverStep>* additionalPass, ::UnityEngine::Rendering::CommandBuffer* target)
		{
			return ((::System::Void(*)(::PVOID, ::NapFire::Solver::GpuSimulationParameters, ::NapFire::Solver::GpuManipulatorIndices, ::Il2CppArray<::System::UInt32>*, ::Il2CppArray<::System::UInt32>*, ::NapFire::Diagnostics::PerformanceTracker*, ::System::Single, ::System::Single, ::System::Single, ::System::Single, ::System::Single, ::System::Action_2<::UnityEngine::Rendering::CommandBuffer*, ::NapFire::Solver::SolverStep>*, ::UnityEngine::Rendering::CommandBuffer*))((::PBYTE)hIl2Cpp + NAPFIRE_SOLVER_SOLVERSESSION_STEP_OFFSET))(this, parameters, indices, manipulatorWords, sdfWords, tracker, combustionExpansion, expansionLimit, vorticity, vorticityLimit, particleStepSeconds, additionalPass, target);
		}

		::System::Void Reset(::NapFire::Solver::GpuSimulationParameters parameters, ::UnityEngine::ComputeShader* clear)
		{
			return ((::System::Void(*)(::PVOID, ::NapFire::Solver::GpuSimulationParameters, ::UnityEngine::ComputeShader*))((::PBYTE)hIl2Cpp + NAPFIRE_SOLVER_SOLVERSESSION_RESET_OFFSET))(this, parameters, clear);
		}

		::System::Void FinalizeParticleDraw(::UnityEngine::Rendering::CommandBuffer* commands, ::System::Int32 capacity)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Rendering::CommandBuffer*, ::System::Int32))((::PBYTE)hIl2Cpp + NAPFIRE_SOLVER_SOLVERSESSION_FINALIZEPARTICLEDRAW_OFFSET))(this, commands, capacity);
		}

		static ::NapFire::Diagnostics::NapFireGpuSampler* Sampler(::System::String* name)
		{
			return ((::NapFire::Diagnostics::NapFireGpuSampler*(*)(::System::String*))((::PBYTE)hIl2Cpp + NAPFIRE_SOLVER_SOLVERSESSION_SAMPLER_OFFSET))(name);
		}

		::System::Void RefreshRenderLod(::UnityEngine::Vector3Int lod)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Vector3Int))((::PBYTE)hIl2Cpp + NAPFIRE_SOLVER_SOLVERSESSION_REFRESHRENDERLOD_OFFSET))(this, lod);
		}

		::System::Void CollectPerformanceResources(::NapFire::Diagnostics::PerformanceResources* output)
		{
			return ((::System::Void(*)(::PVOID, ::NapFire::Diagnostics::PerformanceResources*))((::PBYTE)hIl2Cpp + NAPFIRE_SOLVER_SOLVERSESSION_COLLECTPERFORMANCERESOURCES_OFFSET))(this, output);
		}

		static ::System::Void ValidateWords(::UnityEngine::ComputeBuffer* destination, ::Il2CppArray<::System::UInt32>* words, ::System::Int32 strideWords, ::System::String* name)
		{
			return ((::System::Void(*)(::UnityEngine::ComputeBuffer*, ::Il2CppArray<::System::UInt32>*, ::System::Int32, ::System::String*))((::PBYTE)hIl2Cpp + NAPFIRE_SOLVER_SOLVERSESSION_VALIDATEWORDS_OFFSET))(destination, words, strideWords, name);
		}

		::System::Void Dispose()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NAPFIRE_SOLVER_SOLVERSESSION_DISPOSE_OFFSET))(this);
		}

		::System::Void RecordOccupancy(::UnityEngine::Rendering::CommandBuffer* commands, ::NapFire::Solver::GpuSimulationParameters parameters)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Rendering::CommandBuffer*, ::NapFire::Solver::GpuSimulationParameters))((::PBYTE)hIl2Cpp + NAPFIRE_SOLVER_SOLVERSESSION_RECORDOCCUPANCY_OFFSET))(this, commands, parameters);
		}
	};
}
