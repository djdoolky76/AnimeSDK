#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/NapFire/Solver/GpuManipulatorIndices.h"
#include "unitysdk/NapFire/Solver/GpuSimulationParameters.h"
#include "unitysdk/UnityEngine/Vector3.h"

#define NAPFIRE_SOLVER_EMITTEROPTIMIZATIONDATA_FINITE_OFFSET UNITYSDK_OFFSET(0x1D774F30)
#define NAPFIRE_SOLVER_EMITTEROPTIMIZATIONDATA_FLOAT_OFFSET UNITYSDK_OFFSET(0x1D774F10)
#define NAPFIRE_SOLVER_EMITTEROPTIMIZATIONDATA_PREPARE_OFFSET UNITYSDK_OFFSET(0x1D775B30)
#define NAPFIRE_SOLVER_EMITTEROPTIMIZATIONDATA_SAFEPOSE_OFFSET UNITYSDK_OFFSET(0x1D7750E0)
#define NAPFIRE_SOLVER_EMITTEROPTIMIZATIONDATA_SAFESTEP_OFFSET UNITYSDK_OFFSET(0x1D7754C0)
#define NAPFIRE_SOLVER_EMITTEROPTIMIZATIONDATA_TRYSWEPTBOUNDS_OFFSET UNITYSDK_OFFSET(0x1D7756A0)
#define NAPFIRE_SOLVER_EMITTEROPTIMIZATIONDATA_UNITROTATION_OFFSET UNITYSDK_OFFSET(0x1D774FD0)
#define NAPFIRE_SOLVER_EMITTEROPTIMIZATIONDATA_VECTOR_OFFSET UNITYSDK_OFFSET(0x1D774F40)
#define NAPFIRE_SOLVER_EMITTEROPTIMIZATIONDATA_WORD_OFFSET UNITYSDK_OFFSET(0x1D774F20)

namespace NapFire::Solver
{
	inline static constexpr unsigned int EmitterOptimizationData_TypeDefinitionIndex = 18158;

	class EmitterOptimizationData : public ::System::Object
	{
	public:
		static ::System::Single Float(::System::UInt32 word)
		{
			return ((::System::Single(*)(::System::UInt32))((::PBYTE)hIl2Cpp + NAPFIRE_SOLVER_EMITTEROPTIMIZATIONDATA_FLOAT_OFFSET))(word);
		}

		static ::System::UInt32 Word(::System::Single value)
		{
			return ((::System::UInt32(*)(::System::Single))((::PBYTE)hIl2Cpp + NAPFIRE_SOLVER_EMITTEROPTIMIZATIONDATA_WORD_OFFSET))(value);
		}

		static ::System::Boolean Finite(::System::Single value)
		{
			return ((::System::Boolean(*)(::System::Single))((::PBYTE)hIl2Cpp + NAPFIRE_SOLVER_EMITTEROPTIMIZATIONDATA_FINITE_OFFSET))(value);
		}

		static ::UnityEngine::Vector3 Vector(::Il2CppArray<::System::UInt32>* words, ::System::Int32 at)
		{
			return ((::UnityEngine::Vector3(*)(::Il2CppArray<::System::UInt32>*, ::System::Int32))((::PBYTE)hIl2Cpp + NAPFIRE_SOLVER_EMITTEROPTIMIZATIONDATA_VECTOR_OFFSET))(words, at);
		}

		static ::System::Boolean UnitRotation(::Il2CppArray<::System::UInt32>* words, ::System::Int32 at)
		{
			return ((::System::Boolean(*)(::Il2CppArray<::System::UInt32>*, ::System::Int32))((::PBYTE)hIl2Cpp + NAPFIRE_SOLVER_EMITTEROPTIMIZATIONDATA_UNITROTATION_OFFSET))(words, at);
		}

		static ::System::Boolean SafePose(::Il2CppArray<::System::UInt32>* words, ::System::Int32 at)
		{
			return ((::System::Boolean(*)(::Il2CppArray<::System::UInt32>*, ::System::Int32))((::PBYTE)hIl2Cpp + NAPFIRE_SOLVER_EMITTEROPTIMIZATIONDATA_SAFEPOSE_OFFSET))(words, at);
		}

		static ::System::Boolean SafeStep(::NapFire::Solver::GpuSimulationParameters p)
		{
			return ((::System::Boolean(*)(::NapFire::Solver::GpuSimulationParameters))((::PBYTE)hIl2Cpp + NAPFIRE_SOLVER_EMITTEROPTIMIZATIONDATA_SAFESTEP_OFFSET))(p);
		}

		static ::System::Boolean TrySweptBounds(::Il2CppArray<::System::UInt32>* words, ::System::Int32 at, ::System::Single cellSize, ::UnityEngine::Vector3& minimum, ::UnityEngine::Vector3& maximum)
		{
			return ((::System::Boolean(*)(::Il2CppArray<::System::UInt32>*, ::System::Int32, ::System::Single, ::UnityEngine::Vector3&, ::UnityEngine::Vector3&))((::PBYTE)hIl2Cpp + NAPFIRE_SOLVER_EMITTEROPTIMIZATIONDATA_TRYSWEPTBOUNDS_OFFSET))(words, at, cellSize, minimum, maximum);
		}

		static ::System::Void Prepare(::Il2CppArray<::System::UInt32>* sdfWords, ::Il2CppArray<::System::UInt32>* manipulatorWords, ::NapFire::Solver::GpuManipulatorIndices indices, ::NapFire::Solver::GpuSimulationParameters parameters, ::System::Boolean boundsEnabled, ::Il2CppArray<::System::UInt32>*& output)
		{
			return ((::System::Void(*)(::Il2CppArray<::System::UInt32>*, ::Il2CppArray<::System::UInt32>*, ::NapFire::Solver::GpuManipulatorIndices, ::NapFire::Solver::GpuSimulationParameters, ::System::Boolean, ::Il2CppArray<::System::UInt32>*&))((::PBYTE)hIl2Cpp + NAPFIRE_SOLVER_EMITTEROPTIMIZATIONDATA_PREPARE_OFFSET))(sdfWords, manipulatorWords, indices, parameters, boundsEnabled, output);
		}
	};
}
