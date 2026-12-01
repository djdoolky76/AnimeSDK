#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/LLABHCLCKII.h"
#include "unitysdk/System/ValueType.h"

class JOLMANHIJKP;
class OMAEGAOCBAK;

#define GEEFNMGEHNC_AFFDDFIPBMK_OFFSET UNITYSDK_OFFSET(0x780070)
#define GEEFNMGEHNC_ECEEAEMKACE_OFFSET UNITYSDK_OFFSET(0x7800A0)
#define GEEFNMGEHNC_FODEPOFNBKJ_OFFSET UNITYSDK_OFFSET(0x780080)
#define GEEFNMGEHNC_IDKBAMGJFAL_OFFSET UNITYSDK_OFFSET(0x780090)
#define GEEFNMGEHNC_JAHEEEHBEDA_OFFSET UNITYSDK_OFFSET(0x780050)
#define GEEFNMGEHNC__CTOR_OFFSET UNITYSDK_OFFSET(0x404ED0)

inline static constexpr unsigned int GEEFNMGEHNC_TypeDefinitionIndex = 87130;

struct alignas(8) GEEFNMGEHNC
{
	::System::Int32 DCNBMOBMHJB; // 0x10
	::System::Byte _padding0[0x4];
	::OMAEGAOCBAK* CAPKHEMJFDF; // 0x18

	::System::Void _ctor(::System::Int32 IGDADEKCFMG, ::OMAEGAOCBAK* PHHDCIKMJBO)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::OMAEGAOCBAK*))((::PBYTE)hIl2Cpp + GEEFNMGEHNC__CTOR_OFFSET))(this, IGDADEKCFMG, PHHDCIKMJBO);
	}

	::System::Int32 JAHEEEHBEDA()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + GEEFNMGEHNC_JAHEEEHBEDA_OFFSET))(this);
	}

	::System::Int32 AFFDDFIPBMK()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + GEEFNMGEHNC_AFFDDFIPBMK_OFFSET))(this);
	}

	::LLABHCLCKII FODEPOFNBKJ()
	{
		return ((::LLABHCLCKII(*)(::PVOID))((::PBYTE)hIl2Cpp + GEEFNMGEHNC_FODEPOFNBKJ_OFFSET))(this);
	}

	::JOLMANHIJKP* IDKBAMGJFAL()
	{
		return ((::JOLMANHIJKP*(*)(::PVOID))((::PBYTE)hIl2Cpp + GEEFNMGEHNC_IDKBAMGJFAL_OFFSET))(this);
	}

	::System::Boolean ECEEAEMKACE()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + GEEFNMGEHNC_ECEEAEMKACE_OFFSET))(this);
	}
};
