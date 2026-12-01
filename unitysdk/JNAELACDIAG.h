#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"

#define JNAELACDIAG__CTOR_OFFSET UNITYSDK_OFFSET(0x42C020)

inline static constexpr unsigned int JNAELACDIAG_TypeDefinitionIndex = 90872;

struct alignas(4) JNAELACDIAG
{
	::System::Single MAEFJOCELFB; // 0x10
	::System::Single FDBJKCMOICO; // 0x14

	::System::Void _ctor(::System::Single MAEFJOCELFB, ::System::Single FDBJKCMOICO)
	{
		return ((::System::Void(*)(::PVOID, ::System::Single, ::System::Single))((::PBYTE)hIl2Cpp + JNAELACDIAG__CTOR_OFFSET))(this, MAEFJOCELFB, FDBJKCMOICO);
	}
};
