#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/PMNHCACAHIK.h"

#define NLPPLFFJHGA_APPKHOLNMHF_OFFSET UNITYSDK_OFFSET(0x15235460)
#define NLPPLFFJHGA_EDALCCOAPEA_OFFSET UNITYSDK_OFFSET(0x152350A0)
#define NLPPLFFJHGA_GPFKMKCLNGO_OFFSET UNITYSDK_OFFSET(0x152355C0)
#define NLPPLFFJHGA_PMPABBHDKCI_OFFSET UNITYSDK_OFFSET(0x15235530)
#define NLPPLFFJHGA__CTOR_OFFSET UNITYSDK_OFFSET(0x15235450)

inline static constexpr unsigned int NLPPLFFJHGA_TypeDefinitionIndex = 51388;

class NLPPLFFJHGA : public ::PMNHCACAHIK
{
public:
	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NLPPLFFJHGA__CTOR_OFFSET))(this);
	}

	::System::Void EDALCCOAPEA()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NLPPLFFJHGA_EDALCCOAPEA_OFFSET))(this);
	}

	::System::Void APPKHOLNMHF()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NLPPLFFJHGA_APPKHOLNMHF_OFFSET))(this);
	}

	::System::Void PMPABBHDKCI()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NLPPLFFJHGA_PMPABBHDKCI_OFFSET))(this);
	}

	::System::Void GPFKMKCLNGO()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NLPPLFFJHGA_GPFKMKCLNGO_OFFSET))(this);
	}
};
