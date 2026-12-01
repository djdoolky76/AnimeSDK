#pragma once
#include "unitysdk/unitysdk.h"

#define DHFEBHIGFJI_BHFHBKGLGOL_OFFSET UNITYSDK_OFFSET(0x16FA99A0)
#define DHFEBHIGFJI_BNAEBGCGAEL_OFFSET UNITYSDK_OFFSET(0x16FA9B00)
#define DHFEBHIGFJI__CTOR_OFFSET UNITYSDK_OFFSET(0x16FA9AE0)

inline static constexpr unsigned int DHFEBHIGFJI_TypeDefinitionIndex = 78808;

class DHFEBHIGFJI
{
public:
	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DHFEBHIGFJI__CTOR_OFFSET))(this);
	}

	::System::Void BHFHBKGLGOL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DHFEBHIGFJI_BHFHBKGLGOL_OFFSET))(this);
	}

	::System::Void BNAEBGCGAEL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DHFEBHIGFJI_BNAEBGCGAEL_OFFSET))(this);
	}
};
