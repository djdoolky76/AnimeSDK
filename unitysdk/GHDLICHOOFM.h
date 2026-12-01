#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/PIMOEHPEPJC.h"
#include "unitysdk/System/ValueType.h"

class ENFCHMFLPFJ;
class OMAEGAOCBAK;

#define GHDLICHOOFM_AFFDDFIPBMK_OFFSET UNITYSDK_OFFSET(0x780070)
#define GHDLICHOOFM_ECEEAEMKACE_OFFSET UNITYSDK_OFFSET(0x804E90)
#define GHDLICHOOFM_FODEPOFNBKJ_OFFSET UNITYSDK_OFFSET(0x804E80)
#define GHDLICHOOFM_IDKBAMGJFAL_OFFSET UNITYSDK_OFFSET(0x804F00)
#define GHDLICHOOFM_JAHEEEHBEDA_OFFSET UNITYSDK_OFFSET(0x780050)
#define GHDLICHOOFM__CTOR_OFFSET UNITYSDK_OFFSET(0x404ED0)

inline static constexpr unsigned int GHDLICHOOFM_TypeDefinitionIndex = 63283;

struct alignas(8) GHDLICHOOFM
{
	::System::Int32 NPCKPGMCPLA; // 0x10
	::System::Byte _padding0[0x4];
	::OMAEGAOCBAK* CAPKHEMJFDF; // 0x18

	::System::Void _ctor(::System::Int32 IGDADEKCFMG, ::OMAEGAOCBAK* PHHDCIKMJBO)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::OMAEGAOCBAK*))((::PBYTE)hIl2Cpp + GHDLICHOOFM__CTOR_OFFSET))(this, IGDADEKCFMG, PHHDCIKMJBO);
	}

	::System::Int32 JAHEEEHBEDA()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + GHDLICHOOFM_JAHEEEHBEDA_OFFSET))(this);
	}

	::PIMOEHPEPJC FODEPOFNBKJ()
	{
		return ((::PIMOEHPEPJC(*)(::PVOID))((::PBYTE)hIl2Cpp + GHDLICHOOFM_FODEPOFNBKJ_OFFSET))(this);
	}

	::System::Boolean ECEEAEMKACE()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + GHDLICHOOFM_ECEEAEMKACE_OFFSET))(this);
	}

	::ENFCHMFLPFJ* IDKBAMGJFAL()
	{
		return ((::ENFCHMFLPFJ*(*)(::PVOID))((::PBYTE)hIl2Cpp + GHDLICHOOFM_IDKBAMGJFAL_OFFSET))(this);
	}

	::System::Int32 AFFDDFIPBMK()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + GHDLICHOOFM_AFFDDFIPBMK_OFFSET))(this);
	}
};
