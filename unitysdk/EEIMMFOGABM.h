#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/AICAKDKOLEI.h"
#include "unitysdk/System/Object.h"

class MFMJJPPCBLI;
namespace System { class String; }

#define EEIMMFOGABM_DJOBENINBLG_OFFSET UNITYSDK_OFFSET(0x16D0ADF0)
#define EEIMMFOGABM_ELDPEAHJNBP_OFFSET UNITYSDK_OFFSET(0x16D0B000)
#define EEIMMFOGABM_GCBPCEEKCKB_OFFSET UNITYSDK_OFFSET(0x16D0ACA0)
#define EEIMMFOGABM_HEJHAGHBFNO_OFFSET UNITYSDK_OFFSET(0x16D0AEE0)
#define EEIMMFOGABM_LHFANFEPJHL_OFFSET UNITYSDK_OFFSET(0x16D0ADE0)
#define EEIMMFOGABM_NMFEGNKAMLH_OFFSET UNITYSDK_OFFSET(0x16D0AEF0)
#define EEIMMFOGABM_ODDKAAOOBLO_OFFSET UNITYSDK_OFFSET(0x16D0B140)
#define EEIMMFOGABM_PBNLNLFPBHJ_OFFSET UNITYSDK_OFFSET(0x16D0B280)
#define EEIMMFOGABM__CTOR_OFFSET UNITYSDK_OFFSET(0x16CD59B0)

inline static constexpr unsigned int EEIMMFOGABM_TypeDefinitionIndex = 12633;

class EEIMMFOGABM : public ::System::Object
{
public:
	::AICAKDKOLEI PCKGGOHFLAO; // 0x10
	::System::String* DACEJEHIDKI; // 0x20
	::MFMJJPPCBLI* GBBGOOHABJA; // 0x28
	::System::Boolean _NHGDANABGNJ_k__BackingField; // 0x30
	::System::Byte FAENICJPIJI; // 0x31
	::System::Byte IBBLKMJBGBE; // 0x32
	::System::Byte _padding0[0x1];
	::System::Int32 KHKGEODKEGL; // 0x34
	::System::Int32 MKBOALJNGDB; // 0x38
	::System::Int32 CBHHAABMPJL; // 0x3C
	::System::Int32 AOMIAOLIHLK; // 0x40

	::System::Void _ctor(::AICAKDKOLEI PHHDCIKMJBO, ::MFMJJPPCBLI* HCKFGMGHFLF)
	{
		return ((::System::Void(*)(::PVOID, ::AICAKDKOLEI, ::MFMJJPPCBLI*))((::PBYTE)hIl2Cpp + EEIMMFOGABM__CTOR_OFFSET))(this, PHHDCIKMJBO, HCKFGMGHFLF);
	}

	::System::Int32 GCBPCEEKCKB()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + EEIMMFOGABM_GCBPCEEKCKB_OFFSET))(this);
	}

	::System::Boolean LHFANFEPJHL()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + EEIMMFOGABM_LHFANFEPJHL_OFFSET))(this);
	}

	::System::Void DJOBENINBLG()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + EEIMMFOGABM_DJOBENINBLG_OFFSET))(this);
	}

	::System::Void HEJHAGHBFNO(::System::Boolean HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + EEIMMFOGABM_HEJHAGHBFNO_OFFSET))(this, HNKPIJBBEMN);
	}

	::System::String* NMFEGNKAMLH()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + EEIMMFOGABM_NMFEGNKAMLH_OFFSET))(this);
	}

	::System::Int32 ELDPEAHJNBP()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + EEIMMFOGABM_ELDPEAHJNBP_OFFSET))(this);
	}

	::System::Int32 ODDKAAOOBLO()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + EEIMMFOGABM_ODDKAAOOBLO_OFFSET))(this);
	}

	::System::Int32 PBNLNLFPBHJ()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + EEIMMFOGABM_PBNLNLFPBHJ_OFFSET))(this);
	}
};
