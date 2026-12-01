#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/AAODKIBHPKH.h"

class MLFIFGJLDAB_NDGGAGAJHGA;

#define NMODKIBNDIC_CMKGGIAKEAM_OFFSET UNITYSDK_OFFSET(0x11EFDD90)
#define NMODKIBNDIC_LNMFCEINAAA_OFFSET UNITYSDK_OFFSET(0x11EFDC20)
#define NMODKIBNDIC__CTOR_OFFSET UNITYSDK_OFFSET(0x11EFDBD0)

inline static constexpr unsigned int NMODKIBNDIC_TypeDefinitionIndex = 82575;

class NMODKIBNDIC : public ::AAODKIBHPKH
{
public:
	::System::Void _ctor(::MLFIFGJLDAB_NDGGAGAJHGA* NPMODFKIFCD)
	{
		return ((::System::Void(*)(::PVOID, ::MLFIFGJLDAB_NDGGAGAJHGA*))((::PBYTE)hIl2Cpp + NMODKIBNDIC__CTOR_OFFSET))(this, NPMODFKIFCD);
	}

	::System::Void LNMFCEINAAA()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NMODKIBNDIC_LNMFCEINAAA_OFFSET))(this);
	}

	::System::Void CMKGGIAKEAM()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NMODKIBNDIC_CMKGGIAKEAM_OFFSET))(this);
	}
};
