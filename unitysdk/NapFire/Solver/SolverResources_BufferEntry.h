#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/UnityEngine/ComputeBufferType.h"

namespace UnityEngine { class ComputeBuffer; }

#define NAPFIRE_SOLVER_SOLVERRESOURCES_BUFFERENTRY__CTOR_OFFSET UNITYSDK_OFFSET(0x1D782C30)

namespace NapFire::Solver
{
	inline static constexpr unsigned int SolverResources_BufferEntry_TypeDefinitionIndex = 18173;

	class SolverResources_BufferEntry : public ::System::Object
	{
	public:
		::UnityEngine::ComputeBuffer* Buffer; // 0x10
		::UnityEngine::ComputeBufferType DeclaredType; // 0x18

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NAPFIRE_SOLVER_SOLVERRESOURCES_BUFFERENTRY__CTOR_OFFSET))(this);
		}
	};
}
