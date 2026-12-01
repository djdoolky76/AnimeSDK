#pragma once
#include "unitysdk/unitysdk.h"

#define KOOAPMDPEAJ_BHFHBKGLGOL_OFFSET UNITYSDK_OFFSET(0x17E916F0)
#define KOOAPMDPEAJ_BNAEBGCGAEL_OFFSET UNITYSDK_OFFSET(0x17E91850)
#define KOOAPMDPEAJ__CTOR_OFFSET UNITYSDK_OFFSET(0x17E91830)

inline static constexpr unsigned int KOOAPMDPEAJ_TypeDefinitionIndex = 43333;

class KOOAPMDPEAJ
{
public:
	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KOOAPMDPEAJ__CTOR_OFFSET))(this);
	}

	::System::Void BHFHBKGLGOL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KOOAPMDPEAJ_BHFHBKGLGOL_OFFSET))(this);
	}

	::System::Void BNAEBGCGAEL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KOOAPMDPEAJ_BNAEBGCGAEL_OFFSET))(this);
	}
};
