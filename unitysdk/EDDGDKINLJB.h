#pragma once
#include "unitysdk/unitysdk.h"

#define EDDGDKINLJB_BHFHBKGLGOL_OFFSET UNITYSDK_OFFSET(0x16D383A0)
#define EDDGDKINLJB_BNAEBGCGAEL_OFFSET UNITYSDK_OFFSET(0x16D38540)
#define EDDGDKINLJB__CTOR_OFFSET UNITYSDK_OFFSET(0x16D384E0)

inline static constexpr unsigned int EDDGDKINLJB_TypeDefinitionIndex = 91907;

class EDDGDKINLJB
{
public:
	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + EDDGDKINLJB__CTOR_OFFSET))(this);
	}

	::System::Void BHFHBKGLGOL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + EDDGDKINLJB_BHFHBKGLGOL_OFFSET))(this);
	}

	::System::Void BNAEBGCGAEL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + EDDGDKINLJB_BNAEBGCGAEL_OFFSET))(this);
	}
};
