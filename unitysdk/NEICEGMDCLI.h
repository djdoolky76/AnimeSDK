#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/MHBPLIIMEOP.h"

#define NEICEGMDCLI__CTOR_OFFSET UNITYSDK_OFFSET(0x1FCABB80)

inline static constexpr unsigned int NEICEGMDCLI_TypeDefinitionIndex = 98231;

class NEICEGMDCLI : public ::MHBPLIIMEOP
{
public:
	::System::UInt64 ALLBLOBOLAO; // 0x20
	::System::Int32 CDCOKODIFGC; // 0x28
	::System::UInt32 HJCGMCBJIIM; // 0x2C

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NEICEGMDCLI__CTOR_OFFSET))(this);
	}
};
