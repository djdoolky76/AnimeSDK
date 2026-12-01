#pragma once
#include "unitysdk/unitysdk.h"

#define IGKMLLBEHJO_EOLKHKMLBPG_OFFSET UNITYSDK_OFFSET(0x1F449900)
#define IGKMLLBEHJO__CTOR_OFFSET UNITYSDK_OFFSET(0x1F449950)

inline static constexpr unsigned int IGKMLLBEHJO_TypeDefinitionIndex = 97257;

class IGKMLLBEHJO
{
public:
	::System::Single NJPLEHPCIOK; // 0x28
	::System::Int32 OKDEOMJJPMG; // 0x2C
	::System::Single ODKKBILFKOK; // 0x30
	::System::UInt32 HJCGMCBJIIM; // 0x34

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + IGKMLLBEHJO__CTOR_OFFSET))(this);
	}

	::System::Void EOLKHKMLBPG()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + IGKMLLBEHJO_EOLKHKMLBPG_OFFSET))(this);
	}
};
