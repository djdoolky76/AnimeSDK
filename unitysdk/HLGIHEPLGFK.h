#pragma once
#include "unitysdk/unitysdk.h"

#define HLGIHEPLGFK_BHFHBKGLGOL_OFFSET UNITYSDK_OFFSET(0x1305EAD0)
#define HLGIHEPLGFK_BNAEBGCGAEL_OFFSET UNITYSDK_OFFSET(0x1305EC20)
#define HLGIHEPLGFK__CTOR_OFFSET UNITYSDK_OFFSET(0x1305EC10)

inline static constexpr unsigned int HLGIHEPLGFK_TypeDefinitionIndex = 72995;

class HLGIHEPLGFK
{
public:
	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HLGIHEPLGFK__CTOR_OFFSET))(this);
	}

	::System::Void BHFHBKGLGOL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HLGIHEPLGFK_BHFHBKGLGOL_OFFSET))(this);
	}

	::System::Void BNAEBGCGAEL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HLGIHEPLGFK_BNAEBGCGAEL_OFFSET))(this);
	}
};
