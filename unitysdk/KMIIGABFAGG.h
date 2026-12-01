#pragma once
#include "unitysdk/unitysdk.h"

#define KMIIGABFAGG_BHFHBKGLGOL_OFFSET UNITYSDK_OFFSET(0x1A6ED6D0)
#define KMIIGABFAGG_BNAEBGCGAEL_OFFSET UNITYSDK_OFFSET(0x1A6ED830)
#define KMIIGABFAGG__CTOR_OFFSET UNITYSDK_OFFSET(0x1A6ED810)

inline static constexpr unsigned int KMIIGABFAGG_TypeDefinitionIndex = 39791;

class KMIIGABFAGG
{
public:
	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KMIIGABFAGG__CTOR_OFFSET))(this);
	}

	::System::Void BHFHBKGLGOL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KMIIGABFAGG_BHFHBKGLGOL_OFFSET))(this);
	}

	::System::Void BNAEBGCGAEL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KMIIGABFAGG_BNAEBGCGAEL_OFFSET))(this);
	}
};
