#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NapFire/Solver/SolverStepKind.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/UnityEngine/Vector3Int.h"

namespace System { class String; }

#define NAPFIRE_SOLVER_SOLVERSTEP_BEGIN_OFFSET UNITYSDK_OFFSET(0x1D7864C0)
#define NAPFIRE_SOLVER_SOLVERSTEP_CONSTANTS_OFFSET UNITYSDK_OFFSET(0x1D7865A0)
#define NAPFIRE_SOLVER_SOLVERSTEP_DISPATCH_OFFSET UNITYSDK_OFFSET(0x1D7864F0)
#define NAPFIRE_SOLVER_SOLVERSTEP_END_OFFSET UNITYSDK_OFFSET(0x1D786570)
#define NAPFIRE_SOLVER_SOLVERSTEP_INDIRECT_OFFSET UNITYSDK_OFFSET(0x1D786530)
#define NAPFIRE_SOLVER_SOLVERSTEP__CTOR_OFFSET UNITYSDK_OFFSET(0x89EDC0)

namespace NapFire::Solver
{
	inline static constexpr unsigned int SolverStep_TypeDefinitionIndex = 18175;

	struct alignas(8) SolverStep
	{
		::NapFire::Solver::SolverStepKind Kind; // 0x10
		::System::Int32 Module; // 0x14
		::UnityEngine::Vector3Int Groups; // 0x18
		::System::UInt32 IndirectOffset; // 0x24
		::System::Int32 ParametersIndex; // 0x28
		::System::Byte _padding0[0x4];
		::System::String* Label; // 0x30

		::System::Void _ctor(::NapFire::Solver::SolverStepKind kind, ::System::Int32 module, ::UnityEngine::Vector3Int groups, ::System::UInt32 offset, ::System::Int32 parametersIndex, ::System::String* label)
		{
			return ((::System::Void(*)(::PVOID, ::NapFire::Solver::SolverStepKind, ::System::Int32, ::UnityEngine::Vector3Int, ::System::UInt32, ::System::Int32, ::System::String*))((::PBYTE)hIl2Cpp + NAPFIRE_SOLVER_SOLVERSTEP__CTOR_OFFSET))(this, kind, module, groups, offset, parametersIndex, label);
		}

		/*
		static ::NapFire::Solver::SolverStep Constants(::System::Int32 parametersIndex)
		{
			return ((::NapFire::Solver::SolverStep(*)(::System::Int32))((::PBYTE)hIl2Cpp + NAPFIRE_SOLVER_SOLVERSTEP_CONSTANTS_OFFSET))(parametersIndex);
		}
		*/

		/*
		static ::NapFire::Solver::SolverStep Dispatch(::System::Int32 module, ::UnityEngine::Vector3Int groups)
		{
			return ((::NapFire::Solver::SolverStep(*)(::System::Int32, ::UnityEngine::Vector3Int))((::PBYTE)hIl2Cpp + NAPFIRE_SOLVER_SOLVERSTEP_DISPATCH_OFFSET))(module, groups);
		}
		*/

		/*
		static ::NapFire::Solver::SolverStep Indirect(::System::Int32 module, ::System::UInt32 offset)
		{
			return ((::NapFire::Solver::SolverStep(*)(::System::Int32, ::System::UInt32))((::PBYTE)hIl2Cpp + NAPFIRE_SOLVER_SOLVERSTEP_INDIRECT_OFFSET))(module, offset);
		}
		*/

		/*
		static ::NapFire::Solver::SolverStep Begin(::System::String* label)
		{
			return ((::NapFire::Solver::SolverStep(*)(::System::String*))((::PBYTE)hIl2Cpp + NAPFIRE_SOLVER_SOLVERSTEP_BEGIN_OFFSET))(label);
		}
		*/

		/*
		static ::NapFire::Solver::SolverStep End(::System::String* label)
		{
			return ((::NapFire::Solver::SolverStep(*)(::System::String*))((::PBYTE)hIl2Cpp + NAPFIRE_SOLVER_SOLVERSTEP_END_OFFSET))(label);
		}
		*/
	};
}
