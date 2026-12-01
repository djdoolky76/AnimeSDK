#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NapFire/Solver/GpuSimulationParameters.h"
#include "unitysdk/NapFire/Solver/SolverStep.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/UnityEngine/Vector3.h"

namespace NapFire::Solver { class SolverGpuContext; }
namespace System { template <typename T1, typename T2> class Action_2; }
namespace System::Collections::Generic { template <typename T> class IReadOnlyList_1; }
namespace System::Collections::Generic { template <typename T> class List_1; }
namespace UnityEngine { class ComputeBuffer; }
namespace UnityEngine::Rendering { class CommandBuffer; }

#define NAPFIRE_SOLVER_SOLVERFRAMEPLAN_ADDPARAMETERS_OFFSET UNITYSDK_OFFSET(0x1D7768A0)
#define NAPFIRE_SOLVER_SOLVERFRAMEPLAN_CLEARPARAMETERS_OFFSET UNITYSDK_OFFSET(0x1D776890)
#define NAPFIRE_SOLVER_SOLVERFRAMEPLAN_CONFIGURE_OFFSET UNITYSDK_OFFSET(0x1D776850)
#define NAPFIRE_SOLVER_SOLVERFRAMEPLAN_GET_CONTAINERPOSITION_OFFSET UNITYSDK_OFFSET(0x1D776780)
#define NAPFIRE_SOLVER_SOLVERFRAMEPLAN_GET_NEXTPARTICLEPARITY_OFFSET UNITYSDK_OFFSET(0x1D776760)
#define NAPFIRE_SOLVER_SOLVERFRAMEPLAN_GET_NEXTPHASE_OFFSET UNITYSDK_OFFSET(0x1D776740)
#define NAPFIRE_SOLVER_SOLVERFRAMEPLAN_GET_PREVIOUSPOSITION_OFFSET UNITYSDK_OFFSET(0x1D7767B0)
#define NAPFIRE_SOLVER_SOLVERFRAMEPLAN_GET_REVISION_OFFSET UNITYSDK_OFFSET(0x1D7767E0)
#define NAPFIRE_SOLVER_SOLVERFRAMEPLAN_GET_STEPS_OFFSET UNITYSDK_OFFSET(0x1D776730)
#define NAPFIRE_SOLVER_SOLVERFRAMEPLAN_RECORD_OFFSET UNITYSDK_OFFSET(0x1D776970)
#define NAPFIRE_SOLVER_SOLVERFRAMEPLAN_SET_CONTAINERPOSITION_OFFSET UNITYSDK_OFFSET(0x1D7767A0)
#define NAPFIRE_SOLVER_SOLVERFRAMEPLAN_SET_NEXTPARTICLEPARITY_OFFSET UNITYSDK_OFFSET(0x1D776770)
#define NAPFIRE_SOLVER_SOLVERFRAMEPLAN_SET_NEXTPHASE_OFFSET UNITYSDK_OFFSET(0x1D776750)
#define NAPFIRE_SOLVER_SOLVERFRAMEPLAN_SET_PREVIOUSPOSITION_OFFSET UNITYSDK_OFFSET(0x1D7767D0)
#define NAPFIRE_SOLVER_SOLVERFRAMEPLAN_SET_REVISION_OFFSET UNITYSDK_OFFSET(0x1D7767F0)
#define NAPFIRE_SOLVER_SOLVERFRAMEPLAN__CTOR_OFFSET UNITYSDK_OFFSET(0x1D776800)

namespace NapFire::Solver
{
	inline static constexpr unsigned int SolverFramePlan_TypeDefinitionIndex = 18176;

	class SolverFramePlan : public ::System::Object
	{
	public:
		::Il2CppArray<::NapFire::Solver::GpuSimulationParameters>* parameters; // 0x10
		::System::Collections::Generic::List_1<::NapFire::Solver::SolverStep>* steps; // 0x18
		::UnityEngine::Vector3 _PreviousPosition_k__BackingField; // 0x20
		::UnityEngine::Vector3 _ContainerPosition_k__BackingField; // 0x2C
		::System::UInt32 _NextParticleParity_k__BackingField; // 0x38
		::System::UInt32 _Revision_k__BackingField; // 0x3C
		::System::Int32 parametersCount; // 0x40
		::System::UInt32 _NextPhase_k__BackingField; // 0x44

		::System::Void _ctor(::System::Collections::Generic::List_1<::NapFire::Solver::SolverStep>* steps)
		{
			return ((::System::Void(*)(::PVOID, ::System::Collections::Generic::List_1<::NapFire::Solver::SolverStep>*))((::PBYTE)hIl2Cpp + NAPFIRE_SOLVER_SOLVERFRAMEPLAN__CTOR_OFFSET))(this, steps);
		}

		::System::Collections::Generic::IReadOnlyList_1<::NapFire::Solver::SolverStep>* get_Steps()
		{
			return ((::System::Collections::Generic::IReadOnlyList_1<::NapFire::Solver::SolverStep>*(*)(::PVOID))((::PBYTE)hIl2Cpp + NAPFIRE_SOLVER_SOLVERFRAMEPLAN_GET_STEPS_OFFSET))(this);
		}

		::System::UInt32 get_NextPhase()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + NAPFIRE_SOLVER_SOLVERFRAMEPLAN_GET_NEXTPHASE_OFFSET))(this);
		}

		::System::Void set_NextPhase(::System::UInt32 value)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + NAPFIRE_SOLVER_SOLVERFRAMEPLAN_SET_NEXTPHASE_OFFSET))(this, value);
		}

		::System::UInt32 get_NextParticleParity()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + NAPFIRE_SOLVER_SOLVERFRAMEPLAN_GET_NEXTPARTICLEPARITY_OFFSET))(this);
		}

		::System::Void set_NextParticleParity(::System::UInt32 value)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + NAPFIRE_SOLVER_SOLVERFRAMEPLAN_SET_NEXTPARTICLEPARITY_OFFSET))(this, value);
		}

		::UnityEngine::Vector3 get_ContainerPosition()
		{
			return ((::UnityEngine::Vector3(*)(::PVOID))((::PBYTE)hIl2Cpp + NAPFIRE_SOLVER_SOLVERFRAMEPLAN_GET_CONTAINERPOSITION_OFFSET))(this);
		}

		::System::Void set_ContainerPosition(::UnityEngine::Vector3 value)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Vector3))((::PBYTE)hIl2Cpp + NAPFIRE_SOLVER_SOLVERFRAMEPLAN_SET_CONTAINERPOSITION_OFFSET))(this, value);
		}

		::UnityEngine::Vector3 get_PreviousPosition()
		{
			return ((::UnityEngine::Vector3(*)(::PVOID))((::PBYTE)hIl2Cpp + NAPFIRE_SOLVER_SOLVERFRAMEPLAN_GET_PREVIOUSPOSITION_OFFSET))(this);
		}

		::System::Void set_PreviousPosition(::UnityEngine::Vector3 value)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Vector3))((::PBYTE)hIl2Cpp + NAPFIRE_SOLVER_SOLVERFRAMEPLAN_SET_PREVIOUSPOSITION_OFFSET))(this, value);
		}

		::System::UInt32 get_Revision()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + NAPFIRE_SOLVER_SOLVERFRAMEPLAN_GET_REVISION_OFFSET))(this);
		}

		::System::Void set_Revision(::System::UInt32 value)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + NAPFIRE_SOLVER_SOLVERFRAMEPLAN_SET_REVISION_OFFSET))(this, value);
		}

		::System::Void Configure(::System::UInt32 nextPhase, ::System::UInt32 nextParity, ::UnityEngine::Vector3 position, ::UnityEngine::Vector3 previous, ::System::UInt32 revision)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32, ::System::UInt32, ::UnityEngine::Vector3, ::UnityEngine::Vector3, ::System::UInt32))((::PBYTE)hIl2Cpp + NAPFIRE_SOLVER_SOLVERFRAMEPLAN_CONFIGURE_OFFSET))(this, nextPhase, nextParity, position, previous, revision);
		}

		::System::Void ClearParameters()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NAPFIRE_SOLVER_SOLVERFRAMEPLAN_CLEARPARAMETERS_OFFSET))(this);
		}

		::System::Int32 AddParameters(::NapFire::Solver::GpuSimulationParameters value)
		{
			return ((::System::Int32(*)(::PVOID, ::NapFire::Solver::GpuSimulationParameters))((::PBYTE)hIl2Cpp + NAPFIRE_SOLVER_SOLVERFRAMEPLAN_ADDPARAMETERS_OFFSET))(this, value);
		}

		::System::Void Record(::UnityEngine::Rendering::CommandBuffer* commands, ::NapFire::Solver::SolverGpuContext* context, ::UnityEngine::ComputeBuffer* indirectArguments, ::System::Action_2<::UnityEngine::Rendering::CommandBuffer*, ::NapFire::Solver::SolverStep>* afterStep)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Rendering::CommandBuffer*, ::NapFire::Solver::SolverGpuContext*, ::UnityEngine::ComputeBuffer*, ::System::Action_2<::UnityEngine::Rendering::CommandBuffer*, ::NapFire::Solver::SolverStep>*))((::PBYTE)hIl2Cpp + NAPFIRE_SOLVER_SOLVERFRAMEPLAN_RECORD_OFFSET))(this, commands, context, indirectArguments, afterStep);
		}
	};
}
