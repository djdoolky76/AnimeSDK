#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/LNDMHMPEIBC.h"

#define LFOCECLODPM__CTOR_OFFSET UNITYSDK_OFFSET(0x20B4B6B0)

inline static constexpr unsigned int LFOCECLODPM_TypeDefinitionIndex = 99258;

class LFOCECLODPM : public ::LNDMHMPEIBC
{
public:
	::System::UInt32 BBGAFPEIOHB; // 0x20
	::System::Int32 IHCIPFLMDJK; // 0x24
	::System::Int32 LAJBBMMIAKF; // 0x28
	::System::UInt32 HJCGMCBJIIM; // 0x2C
	::System::UInt32 PAHCDODJKAI; // 0x30

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LFOCECLODPM__CTOR_OFFSET))(this);
	}
};
