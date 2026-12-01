#pragma once
#include "unitysdk/unitysdk.h"

#define ECGHMJCMGHL_BHFHBKGLGOL_OFFSET UNITYSDK_OFFSET(0x17CCBCD0)
#define ECGHMJCMGHL_BNAEBGCGAEL_OFFSET UNITYSDK_OFFSET(0x17CCBE30)
#define ECGHMJCMGHL__CTOR_OFFSET UNITYSDK_OFFSET(0x17CCBE10)

inline static constexpr unsigned int ECGHMJCMGHL_TypeDefinitionIndex = 73106;

class ECGHMJCMGHL
{
public:
	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + ECGHMJCMGHL__CTOR_OFFSET))(this);
	}

	::System::Void BHFHBKGLGOL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + ECGHMJCMGHL_BHFHBKGLGOL_OFFSET))(this);
	}

	::System::Void BNAEBGCGAEL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + ECGHMJCMGHL_BNAEBGCGAEL_OFFSET))(this);
	}
};
