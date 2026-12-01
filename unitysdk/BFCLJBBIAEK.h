#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/BKKGKIGALLA.h"
#include "unitysdk/System/Object.h"

class MFMJJPPCBLI;

#define BFCLJBBIAEK_DJOBENINBLG_OFFSET UNITYSDK_OFFSET(0x153400B0)
#define BFCLJBBIAEK_GCBPCEEKCKB_OFFSET UNITYSDK_OFFSET(0x15340430)
#define BFCLJBBIAEK_HEJHAGHBFNO_OFFSET UNITYSDK_OFFSET(0x153400A0)
#define BFCLJBBIAEK_HKMLBGFLMLM_OFFSET UNITYSDK_OFFSET(0x15340570)
#define BFCLJBBIAEK_IMHOJLBMEPE_OFFSET UNITYSDK_OFFSET(0x153401B0)
#define BFCLJBBIAEK_JPDDLCJENPO_OFFSET UNITYSDK_OFFSET(0x153402F0)
#define BFCLJBBIAEK_LHFANFEPJHL_OFFSET UNITYSDK_OFFSET(0x153401A0)
#define BFCLJBBIAEK__CTOR_OFFSET UNITYSDK_OFFSET(0x15340090)

inline static constexpr unsigned int BFCLJBBIAEK_TypeDefinitionIndex = 10428;

class BFCLJBBIAEK : public ::System::Object
{
public:
	::MFMJJPPCBLI* GBBGOOHABJA; // 0x10
	::BKKGKIGALLA PCKGGOHFLAO; // 0x18
	::System::Int32 PILAPDCGDIO; // 0x28
	::System::Int32 AIPEJBNBIGP; // 0x2C
	::System::Int32 MKBOALJNGDB; // 0x30
	::System::Int32 NBEMLJANEPO; // 0x34
	::System::Boolean _NHGDANABGNJ_k__BackingField; // 0x38
	::System::Byte FAENICJPIJI; // 0x39
	::System::Byte IBBLKMJBGBE; // 0x3A

	::System::Void _ctor(::BKKGKIGALLA PHHDCIKMJBO, ::MFMJJPPCBLI* HCKFGMGHFLF)
	{
		return ((::System::Void(*)(::PVOID, ::BKKGKIGALLA, ::MFMJJPPCBLI*))((::PBYTE)hIl2Cpp + BFCLJBBIAEK__CTOR_OFFSET))(this, PHHDCIKMJBO, HCKFGMGHFLF);
	}

	::System::Void HEJHAGHBFNO(::System::Boolean HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + BFCLJBBIAEK_HEJHAGHBFNO_OFFSET))(this, HNKPIJBBEMN);
	}

	::System::Void DJOBENINBLG()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BFCLJBBIAEK_DJOBENINBLG_OFFSET))(this);
	}

	::System::Boolean LHFANFEPJHL()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + BFCLJBBIAEK_LHFANFEPJHL_OFFSET))(this);
	}

	::System::Int32 IMHOJLBMEPE()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + BFCLJBBIAEK_IMHOJLBMEPE_OFFSET))(this);
	}

	::System::Int32 JPDDLCJENPO()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + BFCLJBBIAEK_JPDDLCJENPO_OFFSET))(this);
	}

	::System::Int32 GCBPCEEKCKB()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + BFCLJBBIAEK_GCBPCEEKCKB_OFFSET))(this);
	}

	::System::Int32 HKMLBGFLMLM()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + BFCLJBBIAEK_HKMLBGFLMLM_OFFSET))(this);
	}
};
