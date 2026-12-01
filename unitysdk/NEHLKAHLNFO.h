#pragma once
#include "unitysdk/unitysdk.h"

#define NEHLKAHLNFO_BHFHBKGLGOL_OFFSET UNITYSDK_OFFSET(0x12E1A980)
#define NEHLKAHLNFO_BNAEBGCGAEL_OFFSET UNITYSDK_OFFSET(0x12E1AB20)
#define NEHLKAHLNFO__CTOR_OFFSET UNITYSDK_OFFSET(0x12E1AAC0)

inline static constexpr unsigned int NEHLKAHLNFO_TypeDefinitionIndex = 88237;

class NEHLKAHLNFO
{
public:
	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NEHLKAHLNFO__CTOR_OFFSET))(this);
	}

	::System::Void BHFHBKGLGOL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NEHLKAHLNFO_BHFHBKGLGOL_OFFSET))(this);
	}

	::System::Void BNAEBGCGAEL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NEHLKAHLNFO_BNAEBGCGAEL_OFFSET))(this);
	}
};
