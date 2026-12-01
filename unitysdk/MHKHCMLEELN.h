#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/LNDMHMPEIBC.h"

#define MHKHCMLEELN__CTOR_OFFSET UNITYSDK_OFFSET(0x2141C990)

inline static constexpr unsigned int MHKHCMLEELN_TypeDefinitionIndex = 99236;

class MHKHCMLEELN : public ::LNDMHMPEIBC
{
public:
	::System::UInt64 HJCGMCBJIIM; // 0x20

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MHKHCMLEELN__CTOR_OFFSET))(this);
	}
};
