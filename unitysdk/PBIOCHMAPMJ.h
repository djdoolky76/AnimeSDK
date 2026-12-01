#pragma once
#include "unitysdk/unitysdk.h"

#define PBIOCHMAPMJ_BHFHBKGLGOL_OFFSET UNITYSDK_OFFSET(0x13105A10)
#define PBIOCHMAPMJ_BNAEBGCGAEL_OFFSET UNITYSDK_OFFSET(0x13105BB0)
#define PBIOCHMAPMJ__CTOR_OFFSET UNITYSDK_OFFSET(0x13105B50)

inline static constexpr unsigned int PBIOCHMAPMJ_TypeDefinitionIndex = 88066;

class PBIOCHMAPMJ
{
public:
	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PBIOCHMAPMJ__CTOR_OFFSET))(this);
	}

	::System::Void BHFHBKGLGOL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PBIOCHMAPMJ_BHFHBKGLGOL_OFFSET))(this);
	}

	::System::Void BNAEBGCGAEL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PBIOCHMAPMJ_BNAEBGCGAEL_OFFSET))(this);
	}
};
