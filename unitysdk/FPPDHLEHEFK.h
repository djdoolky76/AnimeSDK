#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/LNDMHMPEIBC.h"

#define FPPDHLEHEFK__CTOR_OFFSET UNITYSDK_OFFSET(0x2083B790)

inline static constexpr unsigned int FPPDHLEHEFK_TypeDefinitionIndex = 99233;

class FPPDHLEHEFK : public ::LNDMHMPEIBC
{
public:
	::System::Int32 IFBIOOHNBJE; // 0x20
	::System::Int32 CGGKAHEHMOK; // 0x24
	::System::UInt32 NPEBDKCKMOI; // 0x28
	::System::UInt32 BBGAFPEIOHB; // 0x2C

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FPPDHLEHEFK__CTOR_OFFSET))(this);
	}
};
