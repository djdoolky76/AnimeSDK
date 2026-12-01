#pragma once
#include "unitysdk/unitysdk.h"

#define GEMBJDHNNAB_BHFHBKGLGOL_OFFSET UNITYSDK_OFFSET(0x145DF210)
#define GEMBJDHNNAB_BNAEBGCGAEL_OFFSET UNITYSDK_OFFSET(0x145DF360)
#define GEMBJDHNNAB__CTOR_OFFSET UNITYSDK_OFFSET(0x145DF350)

inline static constexpr unsigned int GEMBJDHNNAB_TypeDefinitionIndex = 56971;

class GEMBJDHNNAB
{
public:
	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GEMBJDHNNAB__CTOR_OFFSET))(this);
	}

	::System::Void BHFHBKGLGOL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GEMBJDHNNAB_BHFHBKGLGOL_OFFSET))(this);
	}

	::System::Void BNAEBGCGAEL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GEMBJDHNNAB_BNAEBGCGAEL_OFFSET))(this);
	}
};
