#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/AGCOAGIDGGP.h"
#include "unitysdk/System/Object.h"

class MFMJJPPCBLI;
namespace System { class String; }

#define ALFODGBKOGG_AJLFBFGIKEH_OFFSET UNITYSDK_OFFSET(0x14584510)
#define ALFODGBKOGG_DEHPNLHPBLB_OFFSET UNITYSDK_OFFSET(0x14583EF0)
#define ALFODGBKOGG_DJOBENINBLG_OFFSET UNITYSDK_OFFSET(0x14584620)
#define ALFODGBKOGG_GCBPCEEKCKB_OFFSET UNITYSDK_OFFSET(0x14584710)
#define ALFODGBKOGG_GFODLNBEKIC_OFFSET UNITYSDK_OFFSET(0x14584280)
#define ALFODGBKOGG_HEJHAGHBFNO_OFFSET UNITYSDK_OFFSET(0x145843C0)
#define ALFODGBKOGG_IMHOJLBMEPE_OFFSET UNITYSDK_OFFSET(0x145843D0)
#define ALFODGBKOGG_JONMICJOGHF_OFFSET UNITYSDK_OFFSET(0x14584000)
#define ALFODGBKOGG_LHFANFEPJHL_OFFSET UNITYSDK_OFFSET(0x14584960)
#define ALFODGBKOGG_NOEDKOIKNKH_OFFSET UNITYSDK_OFFSET(0x14584850)
#define ALFODGBKOGG_PDPJPADNHJC_OFFSET UNITYSDK_OFFSET(0x14584140)
#define ALFODGBKOGG__CTOR_OFFSET UNITYSDK_OFFSET(0x14583EE0)

inline static constexpr unsigned int ALFODGBKOGG_TypeDefinitionIndex = 14930;

class ALFODGBKOGG : public ::System::Object
{
public:
	::MFMJJPPCBLI* GBBGOOHABJA; // 0x10
	::System::String* EFFAOOCLHJI; // 0x18
	::System::String* ENHCOEJKKFO; // 0x20
	::System::String* BKHNDDFABLB; // 0x28
	::AGCOAGIDGGP PCKGGOHFLAO; // 0x30
	::System::Int32 PILAPDCGDIO; // 0x40
	::System::Int32 EPLOODLDANB; // 0x44
	::System::Int32 KDFCAICFJDI; // 0x48
	::System::Int32 BMILGDAFPLN; // 0x4C
	::System::Int32 MKBOALJNGDB; // 0x50
	::System::Byte FAENICJPIJI; // 0x54
	::System::Byte NALJFKDIGOE; // 0x55
	::System::Byte IBBLKMJBGBE; // 0x56
	::System::Boolean _NHGDANABGNJ_k__BackingField; // 0x57

	::System::Void _ctor(::AGCOAGIDGGP PHHDCIKMJBO, ::MFMJJPPCBLI* HCKFGMGHFLF)
	{
		return ((::System::Void(*)(::PVOID, ::AGCOAGIDGGP, ::MFMJJPPCBLI*))((::PBYTE)hIl2Cpp + ALFODGBKOGG__CTOR_OFFSET))(this, PHHDCIKMJBO, HCKFGMGHFLF);
	}

	::System::String* DEHPNLHPBLB()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + ALFODGBKOGG_DEHPNLHPBLB_OFFSET))(this);
	}

	::System::Int32 JONMICJOGHF()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + ALFODGBKOGG_JONMICJOGHF_OFFSET))(this);
	}

	::System::Int32 PDPJPADNHJC()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + ALFODGBKOGG_PDPJPADNHJC_OFFSET))(this);
	}

	::System::Int32 GFODLNBEKIC()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + ALFODGBKOGG_GFODLNBEKIC_OFFSET))(this);
	}

	::System::Void HEJHAGHBFNO(::System::Boolean HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + ALFODGBKOGG_HEJHAGHBFNO_OFFSET))(this, HNKPIJBBEMN);
	}

	::System::Int32 IMHOJLBMEPE()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + ALFODGBKOGG_IMHOJLBMEPE_OFFSET))(this);
	}

	::System::String* AJLFBFGIKEH()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + ALFODGBKOGG_AJLFBFGIKEH_OFFSET))(this);
	}

	::System::Void DJOBENINBLG()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + ALFODGBKOGG_DJOBENINBLG_OFFSET))(this);
	}

	::System::Int32 GCBPCEEKCKB()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + ALFODGBKOGG_GCBPCEEKCKB_OFFSET))(this);
	}

	::System::String* NOEDKOIKNKH()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + ALFODGBKOGG_NOEDKOIKNKH_OFFSET))(this);
	}

	::System::Boolean LHFANFEPJHL()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + ALFODGBKOGG_LHFANFEPJHL_OFFSET))(this);
	}
};
