#pragma once
#include "unitysdk/unitysdk.h"

#define BDBFMAJIHNE_BHFHBKGLGOL_OFFSET UNITYSDK_OFFSET(0x13729C80)
#define BDBFMAJIHNE_BNAEBGCGAEL_OFFSET UNITYSDK_OFFSET(0x13729FD0)
#define BDBFMAJIHNE__CTOR_OFFSET UNITYSDK_OFFSET(0x13729E30)

inline static constexpr unsigned int BDBFMAJIHNE_TypeDefinitionIndex = 89494;

class BDBFMAJIHNE
{
public:
	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BDBFMAJIHNE__CTOR_OFFSET))(this);
	}

	::System::Void BHFHBKGLGOL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BDBFMAJIHNE_BHFHBKGLGOL_OFFSET))(this);
	}

	::System::Void BNAEBGCGAEL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BDBFMAJIHNE_BNAEBGCGAEL_OFFSET))(this);
	}
};
