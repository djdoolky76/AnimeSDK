#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/MCKEONMKEFN.h"
#include "unitysdk/MHBPLIIMEOP.h"

#define LKNJNLFFDKL__CTOR_OFFSET UNITYSDK_OFFSET(0x1F278340)

inline static constexpr unsigned int LKNJNLFFDKL_TypeDefinitionIndex = 98077;

class LKNJNLFFDKL : public ::MHBPLIIMEOP
{
public:
	::System::UInt32 HJCGMCBJIIM; // 0x20
	::System::Byte _padding0[0x4];
	::System::UInt64 CCJBHJILJMF; // 0x28
	::MCKEONMKEFN DBIFEIKJFOC; // 0x30

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LKNJNLFFDKL__CTOR_OFFSET))(this);
	}
};
