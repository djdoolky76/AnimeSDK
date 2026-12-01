#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/LNDMHMPEIBC.h"

#define LENKFPFCMEO__CTOR_OFFSET UNITYSDK_OFFSET(0x21009EF0)

inline static constexpr unsigned int LENKFPFCMEO_TypeDefinitionIndex = 99079;

class LENKFPFCMEO : public ::LNDMHMPEIBC
{
public:
	::System::UInt32 HJCGMCBJIIM; // 0x20

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LENKFPFCMEO__CTOR_OFFSET))(this);
	}
};
