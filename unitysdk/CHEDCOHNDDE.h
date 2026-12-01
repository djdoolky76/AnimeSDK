#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"

#define CHEDCOHNDDE_OCBKAGJIFII_OFFSET UNITYSDK_OFFSET(0x84D570)

inline static constexpr unsigned int CHEDCOHNDDE_TypeDefinitionIndex = 90018;

struct alignas(4) CHEDCOHNDDE
{
	::System::Single GMGOCLHEFOE; // 0x10
	::System::Boolean IINCFHIBEFM; // 0x14
	::System::Boolean DEDAFAAMEDD; // 0x15
	::System::Boolean CGGNBFHJICE; // 0x16
	::System::Boolean OENCOBGNKJN; // 0x17

	::System::Void OCBKAGJIFII()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CHEDCOHNDDE_OCBKAGJIFII_OFFSET))(this);
	}
};
