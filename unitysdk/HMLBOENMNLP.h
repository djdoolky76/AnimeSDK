#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/EGMIJNNKHEB.h"
#include "unitysdk/System/Object.h"

class MFMJJPPCBLI;

#define HMLBOENMNLP_AEADFILOGIO_OFFSET UNITYSDK_OFFSET(0x158AE100)
#define HMLBOENMNLP_DDMMFCAFCMF_OFFSET UNITYSDK_OFFSET(0x158ADD00)
#define HMLBOENMNLP_DGNEBFBMMFP_OFFSET UNITYSDK_OFFSET(0x158ADFA0)
#define HMLBOENMNLP_DJOBENINBLG_OFFSET UNITYSDK_OFFSET(0x158AE3A0)
#define HMLBOENMNLP_GCBPCEEKCKB_OFFSET UNITYSDK_OFFSET(0x158AE250)
#define HMLBOENMNLP_HEJHAGHBFNO_OFFSET UNITYSDK_OFFSET(0x158AE390)
#define HMLBOENMNLP_LHFANFEPJHL_OFFSET UNITYSDK_OFFSET(0x158AE240)
#define HMLBOENMNLP_MHFIGJBFKPO_OFFSET UNITYSDK_OFFSET(0x158ADE60)
#define HMLBOENMNLP__CTOR_OFFSET UNITYSDK_OFFSET(0x158ADCF0)

inline static constexpr unsigned int HMLBOENMNLP_TypeDefinitionIndex = 12682;

class HMLBOENMNLP : public ::System::Object
{
public:
	::EGMIJNNKHEB PCKGGOHFLAO; // 0x10
	::MFMJJPPCBLI* GBBGOOHABJA; // 0x20
	::System::Int32 MKBOALJNGDB; // 0x28
	::System::Byte FAENICJPIJI; // 0x2C
	::System::Boolean _NHGDANABGNJ_k__BackingField; // 0x2D
	::System::Byte _padding0[0x2];
	::System::Int32 GCPIHADEAMK; // 0x30
	::System::Boolean GBMHDGOJFCM; // 0x34
	::System::Byte IBBLKMJBGBE; // 0x35
	::System::Boolean PCDJCFANLHD; // 0x36
	::System::Byte _padding1[0x1];
	::System::Int32 GDLMBPIPPOM; // 0x38

	::System::Void _ctor(::EGMIJNNKHEB PHHDCIKMJBO, ::MFMJJPPCBLI* HCKFGMGHFLF)
	{
		return ((::System::Void(*)(::PVOID, ::EGMIJNNKHEB, ::MFMJJPPCBLI*))((::PBYTE)hIl2Cpp + HMLBOENMNLP__CTOR_OFFSET))(this, PHHDCIKMJBO, HCKFGMGHFLF);
	}

	::System::Boolean DDMMFCAFCMF()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + HMLBOENMNLP_DDMMFCAFCMF_OFFSET))(this);
	}

	::System::Int32 MHFIGJBFKPO()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + HMLBOENMNLP_MHFIGJBFKPO_OFFSET))(this);
	}

	::System::Boolean DGNEBFBMMFP()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + HMLBOENMNLP_DGNEBFBMMFP_OFFSET))(this);
	}

	::System::Int32 AEADFILOGIO()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + HMLBOENMNLP_AEADFILOGIO_OFFSET))(this);
	}

	::System::Boolean LHFANFEPJHL()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + HMLBOENMNLP_LHFANFEPJHL_OFFSET))(this);
	}

	::System::Int32 GCBPCEEKCKB()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + HMLBOENMNLP_GCBPCEEKCKB_OFFSET))(this);
	}

	::System::Void HEJHAGHBFNO(::System::Boolean HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + HMLBOENMNLP_HEJHAGHBFNO_OFFSET))(this, HNKPIJBBEMN);
	}

	::System::Void DJOBENINBLG()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HMLBOENMNLP_DJOBENINBLG_OFFSET))(this);
	}
};
