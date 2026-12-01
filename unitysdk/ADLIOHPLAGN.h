#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/EHCBIPPDBCM.h"
#include "unitysdk/System/Object.h"

class MFMJJPPCBLI;
namespace System { class String; }

#define ADLIOHPLAGN_BPNICNJPNGI_OFFSET UNITYSDK_OFFSET(0x16B074F0)
#define ADLIOHPLAGN_CLKPEPOEOHG_OFFSET UNITYSDK_OFFSET(0x16B07630)
#define ADLIOHPLAGN_DJOBENINBLG_OFFSET UNITYSDK_OFFSET(0x16B07850)
#define ADLIOHPLAGN_DMPADLJHAAF_OFFSET UNITYSDK_OFFSET(0x16B07740)
#define ADLIOHPLAGN_GCBPCEEKCKB_OFFSET UNITYSDK_OFFSET(0x16B07950)
#define ADLIOHPLAGN_HEJHAGHBFNO_OFFSET UNITYSDK_OFFSET(0x16B074E0)
#define ADLIOHPLAGN_LHFANFEPJHL_OFFSET UNITYSDK_OFFSET(0x16B07940)
#define ADLIOHPLAGN__CTOR_OFFSET UNITYSDK_OFFSET(0x16B074D0)

inline static constexpr unsigned int ADLIOHPLAGN_TypeDefinitionIndex = 11750;

class ADLIOHPLAGN : public ::System::Object
{
public:
	::System::String* KEIMGJCJPAP; // 0x10
	::MFMJJPPCBLI* GBBGOOHABJA; // 0x18
	::EHCBIPPDBCM PCKGGOHFLAO; // 0x20
	::System::String* HFPKCMCNIMN; // 0x30
	::System::Int32 MKBOALJNGDB; // 0x38
	::System::Int32 HPGHHMELGJA; // 0x3C
	::System::Byte FAENICJPIJI; // 0x40
	::System::Boolean _NHGDANABGNJ_k__BackingField; // 0x41
	::System::Byte IBBLKMJBGBE; // 0x42

	::System::Void _ctor(::EHCBIPPDBCM PHHDCIKMJBO, ::MFMJJPPCBLI* HCKFGMGHFLF)
	{
		return ((::System::Void(*)(::PVOID, ::EHCBIPPDBCM, ::MFMJJPPCBLI*))((::PBYTE)hIl2Cpp + ADLIOHPLAGN__CTOR_OFFSET))(this, PHHDCIKMJBO, HCKFGMGHFLF);
	}

	::System::Void HEJHAGHBFNO(::System::Boolean HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + ADLIOHPLAGN_HEJHAGHBFNO_OFFSET))(this, HNKPIJBBEMN);
	}

	::System::Int32 BPNICNJPNGI()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + ADLIOHPLAGN_BPNICNJPNGI_OFFSET))(this);
	}

	::System::String* CLKPEPOEOHG()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + ADLIOHPLAGN_CLKPEPOEOHG_OFFSET))(this);
	}

	::System::String* DMPADLJHAAF()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + ADLIOHPLAGN_DMPADLJHAAF_OFFSET))(this);
	}

	::System::Void DJOBENINBLG()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + ADLIOHPLAGN_DJOBENINBLG_OFFSET))(this);
	}

	::System::Boolean LHFANFEPJHL()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + ADLIOHPLAGN_LHFANFEPJHL_OFFSET))(this);
	}

	::System::Int32 GCBPCEEKCKB()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + ADLIOHPLAGN_GCBPCEEKCKB_OFFSET))(this);
	}
};
