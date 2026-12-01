#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/MoleMole/Config/BaseProperty.h"
#include "unitysdk/NEJIMOPBMBJ.h"
#include "unitysdk/GPLDCBJGPGG.h"

class MFMJJPPCBLI;

#define EHMOLELDABJ_BONHOCCNPJA_OFFSET UNITYSDK_OFFSET(0x12F17400)
#define EHMOLELDABJ_GBLCCONJPKP_OFFSET UNITYSDK_OFFSET(0x12F17550)
#define EHMOLELDABJ_HCCCAIPAFBA_OFFSET UNITYSDK_OFFSET(0x12F17370)
#define EHMOLELDABJ_IAMIKEIOFFA_OFFSET UNITYSDK_OFFSET(0x12F172E0)
#define EHMOLELDABJ_KKLLNFKJFBO_OFFSET UNITYSDK_OFFSET(0x12F17250)
#define EHMOLELDABJ_OMBJJFCOGAH_OFFSET UNITYSDK_OFFSET(0x12F174C0)
#define EHMOLELDABJ__CTOR_OFFSET UNITYSDK_OFFSET(0x12F17240)

inline static constexpr unsigned int EHMOLELDABJ_TypeDefinitionIndex = 47661;

class EHMOLELDABJ : public ::NEJIMOPBMBJ
{
public:
	::System::Void _ctor(::GPLDCBJGPGG PHHDCIKMJBO, ::MFMJJPPCBLI* HCKFGMGHFLF)
	{
		return ((::System::Void(*)(::PVOID, ::GPLDCBJGPGG, ::MFMJJPPCBLI*))((::PBYTE)hIl2Cpp + EHMOLELDABJ__CTOR_OFFSET))(this, PHHDCIKMJBO, HCKFGMGHFLF);
	}

	::System::Single KKLLNFKJFBO()
	{
		return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + EHMOLELDABJ_KKLLNFKJFBO_OFFSET))(this);
	}

	::System::Single IAMIKEIOFFA()
	{
		return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + EHMOLELDABJ_IAMIKEIOFFA_OFFSET))(this);
	}

	::System::Single HCCCAIPAFBA()
	{
		return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + EHMOLELDABJ_HCCCAIPAFBA_OFFSET))(this);
	}

	::System::Boolean BONHOCCNPJA(::MoleMole::Config::BaseProperty MHHECCPBKIE, ::System::Single& MHCMACFPHAF)
	{
		return ((::System::Boolean(*)(::PVOID, ::MoleMole::Config::BaseProperty, ::System::Single&))((::PBYTE)hIl2Cpp + EHMOLELDABJ_BONHOCCNPJA_OFFSET))(this, MHHECCPBKIE, MHCMACFPHAF);
	}

	::System::Single OMBJJFCOGAH()
	{
		return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + EHMOLELDABJ_OMBJJFCOGAH_OFFSET))(this);
	}

	::System::Single GBLCCONJPKP()
	{
		return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + EHMOLELDABJ_GBLCCONJPKP_OFFSET))(this);
	}
};
