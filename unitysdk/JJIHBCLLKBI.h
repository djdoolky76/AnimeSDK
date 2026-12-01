#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/LNDMHMPEIBC.h"

#define JJIHBCLLKBI__CTOR_OFFSET UNITYSDK_OFFSET(0x1FB25240)

inline static constexpr unsigned int JJIHBCLLKBI_TypeDefinitionIndex = 97590;

class JJIHBCLLKBI : public ::LNDMHMPEIBC
{
public:
	::System::UInt32 HJCGMCBJIIM; // 0x20
	::System::UInt32 KIHIFGCHDCB; // 0x24

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + JJIHBCLLKBI__CTOR_OFFSET))(this);
	}
};
