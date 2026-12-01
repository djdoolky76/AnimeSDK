#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"

#define LJLBFHFNOOE_BEMENDEKDOF_OFFSET UNITYSDK_OFFSET(0x92E380)
#define LJLBFHFNOOE_IKOFCNMMKFG_OFFSET UNITYSDK_OFFSET(0x92E3D0)

inline static constexpr unsigned int LJLBFHFNOOE_TypeDefinitionIndex = 97470;

struct alignas(4) LJLBFHFNOOE
{
	::System::Int32 GADDAHOGKHB; // 0x10

	::System::Void BEMENDEKDOF(::System::Int32 PEMMFBCFBOB)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + LJLBFHFNOOE_BEMENDEKDOF_OFFSET))(this, PEMMFBCFBOB);
	}

	::System::Boolean IKOFCNMMKFG()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + LJLBFHFNOOE_IKOFCNMMKFG_OFFSET))(this);
	}
};
