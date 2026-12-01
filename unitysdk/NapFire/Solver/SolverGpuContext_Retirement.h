#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/UnityEngine/Rendering/AsyncGPUReadbackRequest.h"

namespace NapFire::Solver { class SolverGpuContext; }
namespace System { template <typename T> class Action_1; }
namespace System::Collections::Generic { template <typename T> class List_1; }

#define NAPFIRE_SOLVER_SOLVERGPUCONTEXT_RETIREMENT_COMPLETE_OFFSET UNITYSDK_OFFSET(0x1D77BBD0)
#define NAPFIRE_SOLVER_SOLVERGPUCONTEXT_RETIREMENT__CTOR_OFFSET UNITYSDK_OFFSET(0x1D7794F0)

namespace NapFire::Solver
{
	inline static constexpr unsigned int SolverGpuContext_Retirement_TypeDefinitionIndex = 18166;

	class SolverGpuContext_Retirement : public ::System::Object
	{
	public:
		::System::Action_1<::UnityEngine::Rendering::AsyncGPUReadbackRequest>* Callback; // 0x10
		::NapFire::Solver::SolverGpuContext* owner; // 0x18
		::System::Collections::Generic::List_1<::System::Object*>* Bindings; // 0x20

		::System::Void _ctor(::NapFire::Solver::SolverGpuContext* owner)
		{
			return ((::System::Void(*)(::PVOID, ::NapFire::Solver::SolverGpuContext*))((::PBYTE)hIl2Cpp + NAPFIRE_SOLVER_SOLVERGPUCONTEXT_RETIREMENT__CTOR_OFFSET))(this, owner);
		}

		::System::Void Complete(::UnityEngine::Rendering::AsyncGPUReadbackRequest request)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Rendering::AsyncGPUReadbackRequest))((::PBYTE)hIl2Cpp + NAPFIRE_SOLVER_SOLVERGPUCONTEXT_RETIREMENT_COMPLETE_OFFSET))(this, request);
		}
	};
}
