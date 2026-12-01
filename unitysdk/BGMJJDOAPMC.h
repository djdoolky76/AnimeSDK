#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NMODKIBNDIC.h"

class MLFIFGJLDAB_NDGGAGAJHGA;

#define BGMJJDOAPMC_BOFCNBAHGAC_OFFSET UNITYSDK_OFFSET(0x1833C080)
#define BGMJJDOAPMC_CMKGGIAKEAM_OFFSET UNITYSDK_OFFSET(0x1833BF10)
#define BGMJJDOAPMC__CTOR_OFFSET UNITYSDK_OFFSET(0x1833BEC0)

inline static constexpr unsigned int BGMJJDOAPMC_TypeDefinitionIndex = 57248;

class BGMJJDOAPMC : public ::NMODKIBNDIC
{
public:
	::System::Void _ctor(::MLFIFGJLDAB_NDGGAGAJHGA* NPMODFKIFCD)
	{
		return ((::System::Void(*)(::PVOID, ::MLFIFGJLDAB_NDGGAGAJHGA*))((::PBYTE)hIl2Cpp + BGMJJDOAPMC__CTOR_OFFSET))(this, NPMODFKIFCD);
	}

	::System::Void CMKGGIAKEAM()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BGMJJDOAPMC_CMKGGIAKEAM_OFFSET))(this);
	}

	::System::Void BOFCNBAHGAC()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BGMJJDOAPMC_BOFCNBAHGAC_OFFSET))(this);
	}
};
