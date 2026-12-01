#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/GEALINIGIOL.h"
#include "unitysdk/System/Object.h"

class MFMJJPPCBLI;
namespace System { class String; }

#define ONMFNFNKBPA_CIMLOHNJDJF_OFFSET UNITYSDK_OFFSET(0x1809A380)
#define ONMFNFNKBPA_DJOBENINBLG_OFFSET UNITYSDK_OFFSET(0x1809A600)
#define ONMFNFNKBPA_DMLOKHBLHKB_OFFSET UNITYSDK_OFFSET(0x1809A950)
#define ONMFNFNKBPA_FBOFDPNOBDI_OFFSET UNITYSDK_OFFSET(0x1809AA90)
#define ONMFNFNKBPA_GCBPCEEKCKB_OFFSET UNITYSDK_OFFSET(0x1809A810)
#define ONMFNFNKBPA_HEJHAGHBFNO_OFFSET UNITYSDK_OFFSET(0x1809ABA0)
#define ONMFNFNKBPA_KKLKNIOOGEO_OFFSET UNITYSDK_OFFSET(0x1809A4C0)
#define ONMFNFNKBPA_LHFANFEPJHL_OFFSET UNITYSDK_OFFSET(0x1809A800)
#define ONMFNFNKBPA_MBGNMBJHEGK_OFFSET UNITYSDK_OFFSET(0x1809A6F0)
#define ONMFNFNKBPA__CTOR_OFFSET UNITYSDK_OFFSET(0x1809A370)

inline static constexpr unsigned int ONMFNFNKBPA_TypeDefinitionIndex = 10731;

class ONMFNFNKBPA : public ::System::Object
{
public:
	::System::String* MCOEKOPCLHN; // 0x10
	::MFMJJPPCBLI* GBBGOOHABJA; // 0x18
	::GEALINIGIOL PCKGGOHFLAO; // 0x20
	::System::String* NKCLHBLGFOD; // 0x30
	::System::Int32 MKBOALJNGDB; // 0x38
	::System::Int32 GNOCNGPOOME; // 0x3C
	::System::Int32 FMLAGFGFGHC; // 0x40
	::System::Boolean _NHGDANABGNJ_k__BackingField; // 0x44
	::System::Byte FAENICJPIJI; // 0x45
	::System::Byte IBBLKMJBGBE; // 0x46
	::System::Byte _padding0[0x1];
	::System::Int32 LKIAGFJLDPL; // 0x48

	::System::Void _ctor(::GEALINIGIOL PHHDCIKMJBO, ::MFMJJPPCBLI* HCKFGMGHFLF)
	{
		return ((::System::Void(*)(::PVOID, ::GEALINIGIOL, ::MFMJJPPCBLI*))((::PBYTE)hIl2Cpp + ONMFNFNKBPA__CTOR_OFFSET))(this, PHHDCIKMJBO, HCKFGMGHFLF);
	}

	::System::Int32 CIMLOHNJDJF()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + ONMFNFNKBPA_CIMLOHNJDJF_OFFSET))(this);
	}

	::System::Int32 KKLKNIOOGEO()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + ONMFNFNKBPA_KKLKNIOOGEO_OFFSET))(this);
	}

	::System::Void DJOBENINBLG()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + ONMFNFNKBPA_DJOBENINBLG_OFFSET))(this);
	}

	::System::String* MBGNMBJHEGK()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + ONMFNFNKBPA_MBGNMBJHEGK_OFFSET))(this);
	}

	::System::Boolean LHFANFEPJHL()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + ONMFNFNKBPA_LHFANFEPJHL_OFFSET))(this);
	}

	::System::Int32 GCBPCEEKCKB()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + ONMFNFNKBPA_GCBPCEEKCKB_OFFSET))(this);
	}

	::System::Int32 DMLOKHBLHKB()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + ONMFNFNKBPA_DMLOKHBLHKB_OFFSET))(this);
	}

	::System::String* FBOFDPNOBDI()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + ONMFNFNKBPA_FBOFDPNOBDI_OFFSET))(this);
	}

	::System::Void HEJHAGHBFNO(::System::Boolean HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + ONMFNFNKBPA_HEJHAGHBFNO_OFFSET))(this, HNKPIJBBEMN);
	}
};
