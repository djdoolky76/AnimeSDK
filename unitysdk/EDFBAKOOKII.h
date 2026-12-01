#pragma once
#include "unitysdk/unitysdk.h"

#define EDFBAKOOKII_BHFHBKGLGOL_OFFSET UNITYSDK_OFFSET(0x1DCA1A00)
#define EDFBAKOOKII_BNAEBGCGAEL_OFFSET UNITYSDK_OFFSET(0x1DCA1BA0)
#define EDFBAKOOKII__CTOR_OFFSET UNITYSDK_OFFSET(0x1DCA1B40)

inline static constexpr unsigned int EDFBAKOOKII_TypeDefinitionIndex = 41080;

class EDFBAKOOKII
{
public:
	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + EDFBAKOOKII__CTOR_OFFSET))(this);
	}

	::System::Void BHFHBKGLGOL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + EDFBAKOOKII_BHFHBKGLGOL_OFFSET))(this);
	}

	::System::Void BNAEBGCGAEL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + EDFBAKOOKII_BNAEBGCGAEL_OFFSET))(this);
	}
};
