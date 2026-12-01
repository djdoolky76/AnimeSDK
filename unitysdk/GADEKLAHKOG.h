#pragma once
#include "unitysdk/unitysdk.h"

#define GADEKLAHKOG_BHFHBKGLGOL_OFFSET UNITYSDK_OFFSET(0x1C7E7E70)
#define GADEKLAHKOG_BNAEBGCGAEL_OFFSET UNITYSDK_OFFSET(0x1C7E8010)
#define GADEKLAHKOG__CTOR_OFFSET UNITYSDK_OFFSET(0x1C7E7FB0)

inline static constexpr unsigned int GADEKLAHKOG_TypeDefinitionIndex = 86804;

class GADEKLAHKOG
{
public:
	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GADEKLAHKOG__CTOR_OFFSET))(this);
	}

	::System::Void BHFHBKGLGOL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GADEKLAHKOG_BHFHBKGLGOL_OFFSET))(this);
	}

	::System::Void BNAEBGCGAEL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GADEKLAHKOG_BNAEBGCGAEL_OFFSET))(this);
	}
};
