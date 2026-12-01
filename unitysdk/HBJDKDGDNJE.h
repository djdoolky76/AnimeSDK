#pragma once
#include "unitysdk/unitysdk.h"

#define HBJDKDGDNJE_BHFHBKGLGOL_OFFSET UNITYSDK_OFFSET(0x13CC6C90)
#define HBJDKDGDNJE_BNAEBGCGAEL_OFFSET UNITYSDK_OFFSET(0x13CC6E30)
#define HBJDKDGDNJE__CTOR_OFFSET UNITYSDK_OFFSET(0x13CC6DD0)

inline static constexpr unsigned int HBJDKDGDNJE_TypeDefinitionIndex = 57090;

class HBJDKDGDNJE
{
public:
	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HBJDKDGDNJE__CTOR_OFFSET))(this);
	}

	::System::Void BHFHBKGLGOL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HBJDKDGDNJE_BHFHBKGLGOL_OFFSET))(this);
	}

	::System::Void BNAEBGCGAEL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HBJDKDGDNJE_BNAEBGCGAEL_OFFSET))(this);
	}
};
