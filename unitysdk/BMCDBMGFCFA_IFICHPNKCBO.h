#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class BMCDBMGFCFA_DEGPNJLGDGD;

#define BMCDBMGFCFA_IFICHPNKCBO_BFBBAKNCHHG_OFFSET UNITYSDK_OFFSET(0x1421FAB0)
#define BMCDBMGFCFA_IFICHPNKCBO_EIBPCNHKOGD_OFFSET UNITYSDK_OFFSET(0x1421F9D0)
#define BMCDBMGFCFA_IFICHPNKCBO__CTOR_OFFSET UNITYSDK_OFFSET(0x1421F9C0)

inline static constexpr unsigned int BMCDBMGFCFA_IFICHPNKCBO_TypeDefinitionIndex = 72941;

class BMCDBMGFCFA_IFICHPNKCBO : public ::System::Object
{
public:
	::BMCDBMGFCFA_DEGPNJLGDGD* JOKIHLJDNPP; // 0x10
	::System::Int32 BIOCAHKFBAA; // 0x18

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BMCDBMGFCFA_IFICHPNKCBO__CTOR_OFFSET))(this);
	}

	::System::Boolean EIBPCNHKOGD()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + BMCDBMGFCFA_IFICHPNKCBO_EIBPCNHKOGD_OFFSET))(this);
	}

	::System::Boolean BFBBAKNCHHG()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + BMCDBMGFCFA_IFICHPNKCBO_BFBBAKNCHHG_OFFSET))(this);
	}
};
