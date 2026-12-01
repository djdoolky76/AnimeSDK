#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace UnityEngine { class ComputeShader; }

#define NAPFIRE_SOLVER_SOLVERSHADERLIBRARY_ENTRY__CTOR_OFFSET UNITYSDK_OFFSET(0x1D78AD70)

namespace NapFire::Solver
{
	inline static constexpr unsigned int SolverShaderLibrary_Entry_TypeDefinitionIndex = 18181;

	class SolverShaderLibrary_Entry : public ::System::Object
	{
	public:
		::System::Int32 module; // 0x10
		::System::Byte _padding0[0x4];
		::UnityEngine::ComputeShader* shader; // 0x18

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NAPFIRE_SOLVER_SOLVERSHADERLIBRARY_ENTRY__CTOR_OFFSET))(this);
		}
	};
}
