#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"

#define GIMLDCDPFEL_NHIIMGJGMDI_OFFSET UNITYSDK_OFFSET(0x804F40)

inline static constexpr unsigned int GIMLDCDPFEL_TypeDefinitionIndex = 48272;

struct alignas(4) GIMLDCDPFEL
{
	::System::Int32 AFKCMPEHHGO; // 0x10
	::System::Int32 MLOGIOKEBPC; // 0x14

	::System::Boolean NHIIMGJGMDI()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + GIMLDCDPFEL_NHIIMGJGMDI_OFFSET))(this);
	}
};
