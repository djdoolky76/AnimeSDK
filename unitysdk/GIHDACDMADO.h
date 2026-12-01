#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/LNDMHMPEIBC.h"

#define GIHDACDMADO__CTOR_OFFSET UNITYSDK_OFFSET(0x201D2070)

inline static constexpr unsigned int GIHDACDMADO_TypeDefinitionIndex = 98593;

class GIHDACDMADO : public ::LNDMHMPEIBC
{
public:
	::System::Int32 DLHGHHLEJIO; // 0x20
	::System::Single HNKPIJBBEMN; // 0x24
	::System::UInt32 HJCGMCBJIIM; // 0x28

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GIHDACDMADO__CTOR_OFFSET))(this);
	}
};
