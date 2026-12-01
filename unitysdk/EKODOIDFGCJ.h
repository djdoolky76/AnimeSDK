#pragma once
#include "unitysdk/unitysdk.h"

#define EKODOIDFGCJ_BHFHBKGLGOL_OFFSET UNITYSDK_OFFSET(0x19A44740)
#define EKODOIDFGCJ_BNAEBGCGAEL_OFFSET UNITYSDK_OFFSET(0x19A448A0)
#define EKODOIDFGCJ__CTOR_OFFSET UNITYSDK_OFFSET(0x19A44880)

inline static constexpr unsigned int EKODOIDFGCJ_TypeDefinitionIndex = 48099;

class EKODOIDFGCJ
{
public:
	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + EKODOIDFGCJ__CTOR_OFFSET))(this);
	}

	::System::Void BHFHBKGLGOL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + EKODOIDFGCJ_BHFHBKGLGOL_OFFSET))(this);
	}

	::System::Void BNAEBGCGAEL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + EKODOIDFGCJ_BNAEBGCGAEL_OFFSET))(this);
	}
};
