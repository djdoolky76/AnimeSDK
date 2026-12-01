#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/PMNHCACAHIK.h"

#define FIIMCMENGHL_EDALCCOAPEA_OFFSET UNITYSDK_OFFSET(0x1734ECE0)
#define FIIMCMENGHL_PMPABBHDKCI_OFFSET UNITYSDK_OFFSET(0x1734EE60)
#define FIIMCMENGHL__CTOR_OFFSET UNITYSDK_OFFSET(0x1734EE50)

inline static constexpr unsigned int FIIMCMENGHL_TypeDefinitionIndex = 74556;

class FIIMCMENGHL : public ::PMNHCACAHIK
{
public:
	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FIIMCMENGHL__CTOR_OFFSET))(this);
	}

	::System::Void EDALCCOAPEA()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FIIMCMENGHL_EDALCCOAPEA_OFFSET))(this);
	}

	::System::Void PMPABBHDKCI()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FIIMCMENGHL_PMPABBHDKCI_OFFSET))(this);
	}
};
