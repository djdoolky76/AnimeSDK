#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/LNDMHMPEIBC.h"

#define NOLHEFFLAGJ__CTOR_OFFSET UNITYSDK_OFFSET(0x211C2E00)

inline static constexpr unsigned int NOLHEFFLAGJ_TypeDefinitionIndex = 99268;

class NOLHEFFLAGJ : public ::LNDMHMPEIBC
{
public:
	::System::UInt32 NPEBDKCKMOI; // 0x20

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NOLHEFFLAGJ__CTOR_OFFSET))(this);
	}
};
