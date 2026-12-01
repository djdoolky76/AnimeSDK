#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NapFire/Solver/KernelResourceKind.h"
#include "unitysdk/System/Object.h"

namespace UnityEngine { class ComputeBuffer; }

#define NAPFIRE_SOLVER_SOLVERGPUCONTEXT_BUFFERBINDING__CTOR_OFFSET UNITYSDK_OFFSET(0x1D778B60)

namespace NapFire::Solver
{
	inline static constexpr unsigned int SolverGpuContext_BufferBinding_TypeDefinitionIndex = 18167;

	class SolverGpuContext_BufferBinding : public ::System::Object
	{
	public:
		::UnityEngine::ComputeBuffer* Buffer; // 0x10
		::NapFire::Solver::KernelResourceKind Kind; // 0x18

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NAPFIRE_SOLVER_SOLVERGPUCONTEXT_BUFFERBINDING__CTOR_OFFSET))(this);
		}
	};
}
