#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/LNDMHMPEIBC.h"

#define NMECEADDIAI__CTOR_OFFSET UNITYSDK_OFFSET(0x2100D2A0)

inline static constexpr unsigned int NMECEADDIAI_TypeDefinitionIndex = 99280;

class NMECEADDIAI : public ::LNDMHMPEIBC
{
public:
	::System::UInt32 HJCGMCBJIIM; // 0x20

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NMECEADDIAI__CTOR_OFFSET))(this);
	}
};
