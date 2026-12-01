#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NMODKIBNDIC.h"

class MLFIFGJLDAB_NDGGAGAJHGA;

#define KNGABNFEHHP_FCOIJOKOEMN_OFFSET UNITYSDK_OFFSET(0x10BC3880)
#define KNGABNFEHHP_GMDGGEBBOEA_OFFSET UNITYSDK_OFFSET(0x10BC3970)
#define KNGABNFEHHP__CTOR_OFFSET UNITYSDK_OFFSET(0x10BC3830)

inline static constexpr unsigned int KNGABNFEHHP_TypeDefinitionIndex = 54661;

class KNGABNFEHHP : public ::NMODKIBNDIC
{
public:
	::System::Void _ctor(::MLFIFGJLDAB_NDGGAGAJHGA* NPMODFKIFCD)
	{
		return ((::System::Void(*)(::PVOID, ::MLFIFGJLDAB_NDGGAGAJHGA*))((::PBYTE)hIl2Cpp + KNGABNFEHHP__CTOR_OFFSET))(this, NPMODFKIFCD);
	}

	::System::Void FCOIJOKOEMN()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KNGABNFEHHP_FCOIJOKOEMN_OFFSET))(this);
	}

	::System::Void GMDGGEBBOEA()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KNGABNFEHHP_GMDGGEBBOEA_OFFSET))(this);
	}
};
