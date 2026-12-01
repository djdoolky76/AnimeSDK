#pragma once
#include "unitysdk/unitysdk.h"

#define IHNHDHDIMBI_BHFHBKGLGOL_OFFSET UNITYSDK_OFFSET(0x13C6DEE0)
#define IHNHDHDIMBI_BNAEBGCGAEL_OFFSET UNITYSDK_OFFSET(0x13C6E080)
#define IHNHDHDIMBI__CTOR_OFFSET UNITYSDK_OFFSET(0x13C6E020)

inline static constexpr unsigned int IHNHDHDIMBI_TypeDefinitionIndex = 86516;

class IHNHDHDIMBI
{
public:
	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + IHNHDHDIMBI__CTOR_OFFSET))(this);
	}

	::System::Void BHFHBKGLGOL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + IHNHDHDIMBI_BHFHBKGLGOL_OFFSET))(this);
	}

	::System::Void BNAEBGCGAEL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + IHNHDHDIMBI_BNAEBGCGAEL_OFFSET))(this);
	}
};
