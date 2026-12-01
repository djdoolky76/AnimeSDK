#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/MHBPLIIMEOP.h"

#define ILNDMNJCGAF__CTOR_OFFSET UNITYSDK_OFFSET(0x1ECC1EB0)

inline static constexpr unsigned int ILNDMNJCGAF_TypeDefinitionIndex = 98238;

class ILNDMNJCGAF : public ::MHBPLIIMEOP
{
public:
	::System::UInt32 HJCGMCBJIIM; // 0x20

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + ILNDMNJCGAF__CTOR_OFFSET))(this);
	}
};
