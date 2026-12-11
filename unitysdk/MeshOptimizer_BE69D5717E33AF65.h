#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/UnityEngine/Vector4.h"

#define MESHOPTIMIZER_BE69D5717E33AF65__CTOR_OFFSET UNITYSDK_OFFSET(0x8ABBB80)

inline static constexpr unsigned int MeshOptimizer_BE69D5717E33AF65_TypeDefinitionIndex = 20404;

struct alignas(4) MeshOptimizer_BE69D5717E33AF65
{
	::System::SByte E664BD8100CE59CC; // 0x10
	::System::SByte F34907E81C50817A; // 0x11
	::System::SByte B7F5B0F3BAB0703F; // 0x12
	::System::SByte A15D6EE6800E0997; // 0x13

	::System::Void _ctor(::UnityEngine::Vector4 FAB81EFAC1901F98)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::Vector4))((::PBYTE)hIl2Cpp + MESHOPTIMIZER_BE69D5717E33AF65__CTOR_OFFSET))(this, FAB81EFAC1901F98);
	}
};
