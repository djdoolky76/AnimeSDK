#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/UnityEngine/Vector3.h"

#define MESHOPTIMIZER_BDD4778373783B05__CTOR_OFFSET UNITYSDK_OFFSET(0x8ABBB40)

inline static constexpr unsigned int MeshOptimizer_BDD4778373783B05_TypeDefinitionIndex = 20403;

struct alignas(4) MeshOptimizer_BDD4778373783B05
{
	::System::SByte E664BD8100CE59CC; // 0x10
	::System::SByte F34907E81C50817A; // 0x11
	::System::SByte B7F5B0F3BAB0703F; // 0x12
	::System::SByte A15D6EE6800E0997; // 0x13

	::System::Void _ctor(::UnityEngine::Vector3 F759DBE7323C3CDF)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::Vector3))((::PBYTE)hIl2Cpp + MESHOPTIMIZER_BDD4778373783B05__CTOR_OFFSET))(this, F759DBE7323C3CDF);
	}
};
