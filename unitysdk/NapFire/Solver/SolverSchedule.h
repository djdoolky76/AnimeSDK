#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NapFire/Solver/SolverStep.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/UnityEngine/Vector3.h"
#include "unitysdk/UnityEngine/Vector3Int.h"
#include "unitysdk/NapFire/Solver/GpuManipulatorIndices.h"
#include "unitysdk/NapFire/Solver/GpuSimulationParameters.h"

namespace NapFire::Solver { class SolverFramePlan; }
namespace System { class String; }
namespace System::Collections::Generic { template <typename T> class List_1; }

#define NAPFIRE_SOLVER_SOLVERSCHEDULE_ADD_OFFSET UNITYSDK_OFFSET(0x1D788370)
#define NAPFIRE_SOLVER_SOLVERSCHEDULE_BUILDFRAME_OFFSET UNITYSDK_OFFSET(0x1D785180)
#define NAPFIRE_SOLVER_SOLVERSCHEDULE_CEIL_1_OFFSET UNITYSDK_OFFSET(0x1D785040)
#define NAPFIRE_SOLVER_SOLVERSCHEDULE_CEIL_OFFSET UNITYSDK_OFFSET(0x1D74EF10)
#define NAPFIRE_SOLVER_SOLVERSCHEDULE_COMMIT_OFFSET UNITYSDK_OFFSET(0x1D7850E0)
#define NAPFIRE_SOLVER_SOLVERSCHEDULE_FORCES_OFFSET UNITYSDK_OFFSET(0x1D7865D0)
#define NAPFIRE_SOLVER_SOLVERSCHEDULE_GET_PARTICLEPARITY_OFFSET UNITYSDK_OFFSET(0x1D785030)
#define NAPFIRE_SOLVER_SOLVERSCHEDULE_ITERATIONLABEL_OFFSET UNITYSDK_OFFSET(0x1D7849D0)
#define NAPFIRE_SOLVER_SOLVERSCHEDULE_MAKEITERATIONLABELS_OFFSET UNITYSDK_OFFSET(0x1D784550)
#define NAPFIRE_SOLVER_SOLVERSCHEDULE_MAKEVCYCLELABELS_OFFSET UNITYSDK_OFFSET(0x1D784920)
#define NAPFIRE_SOLVER_SOLVERSCHEDULE_PAIR_OFFSET UNITYSDK_OFFSET(0x1D7882B0)
#define NAPFIRE_SOLVER_SOLVERSCHEDULE_PRESSURE_OFFSET UNITYSDK_OFFSET(0x1D786F00)
#define NAPFIRE_SOLVER_SOLVERSCHEDULE_RESET_OFFSET UNITYSDK_OFFSET(0x1D784FF0)
#define NAPFIRE_SOLVER_SOLVERSCHEDULE_SETRENDERLOD_OFFSET UNITYSDK_OFFSET(0x1D784E10)
#define NAPFIRE_SOLVER_SOLVERSCHEDULE_VCYCLELABEL_OFFSET UNITYSDK_OFFSET(0x1D784CF0)
#define NAPFIRE_SOLVER_SOLVERSCHEDULE__CCTOR_OFFSET UNITYSDK_OFFSET(0x1D7883D0)
#define NAPFIRE_SOLVER_SOLVERSCHEDULE__CTOR_OFFSET UNITYSDK_OFFSET(0x1D784EA0)

namespace NapFire::Solver
{
	inline static constexpr unsigned int SolverSchedule_TypeDefinitionIndex = 18177;

	class SolverSchedule : public ::System::Object
	{
	public:
		static ::System::Object** StaticGet_IterationLabels()
		{
			return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(SolverSchedule_TypeDefinitionIndex)->GetStaticField(0x7C40);
		}
		static ::Il2CppArray<::System::String*>** StaticGet_VCycleLabels()
		{
			return (::Il2CppArray<::System::String*>**)Il2CppClass::FromTypeDefinitionIndex(SolverSchedule_TypeDefinitionIndex)->GetStaticField(0x7C48);
		}
		::NapFire::Solver::SolverFramePlan* framePlan; // 0x10
		::System::Collections::Generic::List_1<::NapFire::Solver::SolverStep>* steps; // 0x18
		::UnityEngine::Vector3 previous; // 0x20
		::UnityEngine::Vector3Int registeredGrid; // 0x2C
		::UnityEngine::Vector3 position; // 0x38
		::System::UInt32 phase; // 0x44
		::System::UInt32 particleParity; // 0x48
		::UnityEngine::Vector3Int registeredLod; // 0x4C
		::System::UInt32 revision; // 0x58

		::System::Void _ctor(::UnityEngine::Vector3Int grid, ::UnityEngine::Vector3Int lod)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Vector3Int, ::UnityEngine::Vector3Int))((::PBYTE)hIl2Cpp + NAPFIRE_SOLVER_SOLVERSCHEDULE__CTOR_OFFSET))(this, grid, lod);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + NAPFIRE_SOLVER_SOLVERSCHEDULE__CCTOR_OFFSET))();
		}

		static ::System::Object* MakeIterationLabels()
		{
			return ((::System::Object*(*)())((::PBYTE)hIl2Cpp + NAPFIRE_SOLVER_SOLVERSCHEDULE_MAKEITERATIONLABELS_OFFSET))();
		}

		static ::Il2CppArray<::System::String*>* MakeVCycleLabels()
		{
			return ((::Il2CppArray<::System::String*>*(*)())((::PBYTE)hIl2Cpp + NAPFIRE_SOLVER_SOLVERSCHEDULE_MAKEVCYCLELABELS_OFFSET))();
		}

		static ::System::String* IterationLabel(::System::Int32 iteration, ::System::UInt32 phase)
		{
			return ((::System::String*(*)(::System::Int32, ::System::UInt32))((::PBYTE)hIl2Cpp + NAPFIRE_SOLVER_SOLVERSCHEDULE_ITERATIONLABEL_OFFSET))(iteration, phase);
		}

		static ::System::String* VCycleLabel(::System::Int32 iteration)
		{
			return ((::System::String*(*)(::System::Int32))((::PBYTE)hIl2Cpp + NAPFIRE_SOLVER_SOLVERSCHEDULE_VCYCLELABEL_OFFSET))(iteration);
		}

		::System::Void SetRenderLod(::UnityEngine::Vector3Int lod)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Vector3Int))((::PBYTE)hIl2Cpp + NAPFIRE_SOLVER_SOLVERSCHEDULE_SETRENDERLOD_OFFSET))(this, lod);
		}

		::System::Void Reset()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NAPFIRE_SOLVER_SOLVERSCHEDULE_RESET_OFFSET))(this);
		}

		::System::UInt32 get_ParticleParity()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + NAPFIRE_SOLVER_SOLVERSCHEDULE_GET_PARTICLEPARITY_OFFSET))(this);
		}

		static ::System::Int32 Ceil(::System::Int32 value, ::System::Int32 divisor)
		{
			return ((::System::Int32(*)(::System::Int32, ::System::Int32))((::PBYTE)hIl2Cpp + NAPFIRE_SOLVER_SOLVERSCHEDULE_CEIL_OFFSET))(value, divisor);
		}

		static ::UnityEngine::Vector3Int Ceil_1(::UnityEngine::Vector3Int value, ::System::Int32 x, ::System::Int32 y, ::System::Int32 z)
		{
			return ((::UnityEngine::Vector3Int(*)(::UnityEngine::Vector3Int, ::System::Int32, ::System::Int32, ::System::Int32))((::PBYTE)hIl2Cpp + NAPFIRE_SOLVER_SOLVERSCHEDULE_CEIL_1_OFFSET))(value, x, y, z);
		}

		::System::Void Commit(::NapFire::Solver::SolverFramePlan* plan)
		{
			return ((::System::Void(*)(::PVOID, ::NapFire::Solver::SolverFramePlan*))((::PBYTE)hIl2Cpp + NAPFIRE_SOLVER_SOLVERSCHEDULE_COMMIT_OFFSET))(this, plan);
		}

		::NapFire::Solver::SolverFramePlan* BuildFrame(::NapFire::Solver::GpuSimulationParameters p, ::NapFire::Solver::GpuManipulatorIndices i, ::System::Boolean hasRenderDensityLOD)
		{
			return ((::NapFire::Solver::SolverFramePlan*(*)(::PVOID, ::NapFire::Solver::GpuSimulationParameters, ::NapFire::Solver::GpuManipulatorIndices, ::System::Boolean))((::PBYTE)hIl2Cpp + NAPFIRE_SOLVER_SOLVERSCHEDULE_BUILDFRAME_OFFSET))(this, p, i, hasRenderDensityLOD);
		}

		static ::System::Void Pressure(::System::Collections::Generic::List_1<::NapFire::Solver::SolverStep>* steps, ::NapFire::Solver::GpuSimulationParameters p, ::UnityEngine::Vector3Int a, ::UnityEngine::Vector3Int p0, ::UnityEngine::Vector3Int p1, ::UnityEngine::Vector3Int p2, ::UnityEngine::Vector3Int s0)
		{
			return ((::System::Void(*)(::System::Collections::Generic::List_1<::NapFire::Solver::SolverStep>*, ::NapFire::Solver::GpuSimulationParameters, ::UnityEngine::Vector3Int, ::UnityEngine::Vector3Int, ::UnityEngine::Vector3Int, ::UnityEngine::Vector3Int, ::UnityEngine::Vector3Int))((::PBYTE)hIl2Cpp + NAPFIRE_SOLVER_SOLVERSCHEDULE_PRESSURE_OFFSET))(steps, p, a, p0, p1, p2, s0);
		}

		static ::System::Void Pair(::System::Collections::Generic::List_1<::NapFire::Solver::SolverStep>* steps, ::System::Int32 first, ::System::Int32 second, ::UnityEngine::Vector3Int groups)
		{
			return ((::System::Void(*)(::System::Collections::Generic::List_1<::NapFire::Solver::SolverStep>*, ::System::Int32, ::System::Int32, ::UnityEngine::Vector3Int))((::PBYTE)hIl2Cpp + NAPFIRE_SOLVER_SOLVERSCHEDULE_PAIR_OFFSET))(steps, first, second, groups);
		}

		static ::System::Void Add(::System::Collections::Generic::List_1<::NapFire::Solver::SolverStep>* steps, ::System::Int32 module, ::UnityEngine::Vector3Int groups)
		{
			return ((::System::Void(*)(::System::Collections::Generic::List_1<::NapFire::Solver::SolverStep>*, ::System::Int32, ::UnityEngine::Vector3Int))((::PBYTE)hIl2Cpp + NAPFIRE_SOLVER_SOLVERSCHEDULE_ADD_OFFSET))(steps, module, groups);
		}

		static ::System::Void Forces(::System::Collections::Generic::List_1<::NapFire::Solver::SolverStep>* steps, ::NapFire::Solver::GpuSimulationParameters p, ::NapFire::Solver::GpuManipulatorIndices i, ::UnityEngine::Vector3Int groups, ::System::UInt32 parity)
		{
			return ((::System::Void(*)(::System::Collections::Generic::List_1<::NapFire::Solver::SolverStep>*, ::NapFire::Solver::GpuSimulationParameters, ::NapFire::Solver::GpuManipulatorIndices, ::UnityEngine::Vector3Int, ::System::UInt32))((::PBYTE)hIl2Cpp + NAPFIRE_SOLVER_SOLVERSCHEDULE_FORCES_OFFSET))(steps, p, i, groups, parity);
		}
	};
}
