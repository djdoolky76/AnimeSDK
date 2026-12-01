#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"

class NKDFLEEFGDO;

#define NKDFLEEFGDO_OOHAKOMOMKO_DISPOSE_OFFSET UNITYSDK_OFFSET(0x71C690)
#define NKDFLEEFGDO_OOHAKOMOMKO__CTOR_OFFSET UNITYSDK_OFFSET(0x71C670)

inline static constexpr unsigned int NKDFLEEFGDO_OOHAKOMOMKO_TypeDefinitionIndex = 78512;

struct alignas(8) NKDFLEEFGDO_OOHAKOMOMKO
{
	::NKDFLEEFGDO* NEFKPAEIPEG; // 0x10

	::System::Void _ctor(::NKDFLEEFGDO* GBPMIGIMJBB)
	{
		return ((::System::Void(*)(::PVOID, ::NKDFLEEFGDO*))((::PBYTE)hIl2Cpp + NKDFLEEFGDO_OOHAKOMOMKO__CTOR_OFFSET))(this, GBPMIGIMJBB);
	}

	::System::Void Dispose()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NKDFLEEFGDO_OOHAKOMOMKO_DISPOSE_OFFSET))(this);
	}
};
