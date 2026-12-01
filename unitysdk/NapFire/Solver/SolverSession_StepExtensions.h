#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NapFire/Solver/GpuSimulationParameters.h"
#include "unitysdk/NapFire/Solver/SolverStep.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/UnityEngine/Vector3Int.h"

namespace NapFire::Solver { class SolverSession; }
namespace System { template <typename T1, typename T2> class Action_2; }
namespace UnityEngine { class Texture; }
namespace UnityEngine::Rendering { class CommandBuffer; }

#define NAPFIRE_SOLVER_SOLVERSESSION_STEPEXTENSIONS_RECORD_OFFSET UNITYSDK_OFFSET(0x1D789DC0)
#define NAPFIRE_SOLVER_SOLVERSESSION_STEPEXTENSIONS__CTOR_OFFSET UNITYSDK_OFFSET(0x1D788460)

namespace NapFire::Solver
{
	inline static constexpr unsigned int SolverSession_StepExtensions_TypeDefinitionIndex = 18179;

	class SolverSession_StepExtensions : public ::System::Object
	{
	public:
		::NapFire::Solver::SolverSession* owner; // 0x10
		::Il2CppArray<::System::Int32>* gridComponents; // 0x18
		::System::Action_2<::UnityEngine::Rendering::CommandBuffer*, ::NapFire::Solver::SolverStep>* Callback; // 0x20
		::System::Action_2<::UnityEngine::Rendering::CommandBuffer*, ::NapFire::Solver::SolverStep>* AdditionalPass; // 0x28
		::UnityEngine::Texture* Curl; // 0x30
		::System::Single Vorticity; // 0x38
		::System::Single ExpansionLimit; // 0x3C
		::System::Single Expansion; // 0x40
		::UnityEngine::Vector3Int Grid; // 0x44
		::NapFire::Solver::GpuSimulationParameters Parameters; // 0x50
		::System::Boolean HasColliders; // 0x140
		::System::Byte _padding0[0x3];
		::System::Single VorticityLimit; // 0x144

		::System::Void _ctor(::NapFire::Solver::SolverSession* owner)
		{
			return ((::System::Void(*)(::PVOID, ::NapFire::Solver::SolverSession*))((::PBYTE)hIl2Cpp + NAPFIRE_SOLVER_SOLVERSESSION_STEPEXTENSIONS__CTOR_OFFSET))(this, owner);
		}

		::System::Void Record(::UnityEngine::Rendering::CommandBuffer* commands, ::NapFire::Solver::SolverStep step)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Rendering::CommandBuffer*, ::NapFire::Solver::SolverStep))((::PBYTE)hIl2Cpp + NAPFIRE_SOLVER_SOLVERSESSION_STEPEXTENSIONS_RECORD_OFFSET))(this, commands, step);
		}
	};
}
