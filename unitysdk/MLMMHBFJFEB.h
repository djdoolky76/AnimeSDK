#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"

#define MLMMHBFJFEB__CTOR_OFFSET UNITYSDK_OFFSET(0x30B7E0)

inline static constexpr unsigned int MLMMHBFJFEB_TypeDefinitionIndex = 49545;

struct alignas(4) MLMMHBFJFEB
{
	::System::Int32 MAEFJOCELFB; // 0x10
	::System::Int32 FDBJKCMOICO; // 0x14

	::System::Void _ctor(::System::Int32 MAEFJOCELFB, ::System::Int32 FDBJKCMOICO)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::System::Int32))((::PBYTE)hIl2Cpp + MLMMHBFJFEB__CTOR_OFFSET))(this, MAEFJOCELFB, FDBJKCMOICO);
	}
};
