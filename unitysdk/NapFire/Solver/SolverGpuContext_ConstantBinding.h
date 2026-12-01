#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace UnityEngine { class ComputeBuffer; }

#define NAPFIRE_SOLVER_SOLVERGPUCONTEXT_CONSTANTBINDING__CTOR_OFFSET UNITYSDK_OFFSET(0x1D779170)

namespace NapFire::Solver
{
	inline static constexpr unsigned int SolverGpuContext_ConstantBinding_TypeDefinitionIndex = 18164;

	class SolverGpuContext_ConstantBinding : public ::System::Object
	{
	public:
		::UnityEngine::ComputeBuffer* Buffer; // 0x10
		::System::Boolean Pinned; // 0x18
		::System::Boolean Typed; // 0x19
		::System::Byte _padding0[0x2];
		::System::Int32 Readers; // 0x1C
		::System::Int32 PropertyId; // 0x20
		::System::Int32 Bytes; // 0x24

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NAPFIRE_SOLVER_SOLVERGPUCONTEXT_CONSTANTBINDING__CTOR_OFFSET))(this);
		}
	};
}
