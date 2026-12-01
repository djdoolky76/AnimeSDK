#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"

namespace System { class String; }

#define CIEAHLMPFGC_BAFJFFOCDAC_OFFSET UNITYSDK_OFFSET(0x871900)
#define CIEAHLMPFGC_TOSTRING_OFFSET UNITYSDK_OFFSET(0x8718F0)

inline static constexpr unsigned int CIEAHLMPFGC_TypeDefinitionIndex = 62008;

struct alignas(8) CIEAHLMPFGC
{
	::System::String* JJCLKJBCDIM; // 0x10
	::System::String* MGADBEIPKII; // 0x18
	::System::String* MCNLDENMDFN; // 0x20
	::System::String* OAANEDIBCPE; // 0x28

	::System::String* ToString()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + CIEAHLMPFGC_TOSTRING_OFFSET))(this);
	}

	::System::String* BAFJFFOCDAC()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + CIEAHLMPFGC_BAFJFFOCDAC_OFFSET))(this);
	}
};
