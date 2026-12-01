#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/PMNHCACAHIK.h"

#define LAPLBDJOCIL_EDALCCOAPEA_OFFSET UNITYSDK_OFFSET(0x17E98A00)
#define LAPLBDJOCIL_PMPABBHDKCI_OFFSET UNITYSDK_OFFSET(0x17E98B40)
#define LAPLBDJOCIL__CTOR_OFFSET UNITYSDK_OFFSET(0x17E98B30)

inline static constexpr unsigned int LAPLBDJOCIL_TypeDefinitionIndex = 56195;

class LAPLBDJOCIL : public ::PMNHCACAHIK
{
public:
	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LAPLBDJOCIL__CTOR_OFFSET))(this);
	}

	::System::Void EDALCCOAPEA()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LAPLBDJOCIL_EDALCCOAPEA_OFFSET))(this);
	}

	::System::Void PMPABBHDKCI()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LAPLBDJOCIL_PMPABBHDKCI_OFFSET))(this);
	}
};
