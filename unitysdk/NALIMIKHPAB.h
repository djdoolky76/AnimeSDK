#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/OOPENIOFDCM.h"
#include "unitysdk/System/Object.h"

class MFMJJPPCBLI;

#define NALIMIKHPAB_DJOBENINBLG_OFFSET UNITYSDK_OFFSET(0x149856A0)
#define NALIMIKHPAB_FDJOFPBLKOK_OFFSET UNITYSDK_OFFSET(0x14985A20)
#define NALIMIKHPAB_FEDGDAMKPHN_OFFSET UNITYSDK_OFFSET(0x149858E0)
#define NALIMIKHPAB_GCBPCEEKCKB_OFFSET UNITYSDK_OFFSET(0x14985CB0)
#define NALIMIKHPAB_HEJHAGHBFNO_OFFSET UNITYSDK_OFFSET(0x14985790)
#define NALIMIKHPAB_LHFANFEPJHL_OFFSET UNITYSDK_OFFSET(0x14985B60)
#define NALIMIKHPAB_MIJICIFFJGC_OFFSET UNITYSDK_OFFSET(0x149857A0)
#define NALIMIKHPAB_NBKAEPPGBFH_OFFSET UNITYSDK_OFFSET(0x14985B70)
#define NALIMIKHPAB__CTOR_OFFSET UNITYSDK_OFFSET(0x14985690)

inline static constexpr unsigned int NALIMIKHPAB_TypeDefinitionIndex = 13327;

class NALIMIKHPAB : public ::System::Object
{
public:
	::OOPENIOFDCM PCKGGOHFLAO; // 0x10
	::MFMJJPPCBLI* GBBGOOHABJA; // 0x20
	::System::Int32 HIMMJIPJBLE; // 0x28
	::System::Byte FAENICJPIJI; // 0x2C
	::System::Boolean _NHGDANABGNJ_k__BackingField; // 0x2D
	::System::Byte IBBLKMJBGBE; // 0x2E
	::System::Byte _padding0[0x1];
	::System::Int32 LMKMJBAGCCH; // 0x30
	::System::Int32 FEFJLHDMJLO; // 0x34
	::System::Int32 MKBOALJNGDB; // 0x38
	::System::Int32 AALAPANIBIK; // 0x3C

	::System::Void _ctor(::OOPENIOFDCM PHHDCIKMJBO, ::MFMJJPPCBLI* HCKFGMGHFLF)
	{
		return ((::System::Void(*)(::PVOID, ::OOPENIOFDCM, ::MFMJJPPCBLI*))((::PBYTE)hIl2Cpp + NALIMIKHPAB__CTOR_OFFSET))(this, PHHDCIKMJBO, HCKFGMGHFLF);
	}

	::System::Void DJOBENINBLG()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NALIMIKHPAB_DJOBENINBLG_OFFSET))(this);
	}

	::System::Void HEJHAGHBFNO(::System::Boolean HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + NALIMIKHPAB_HEJHAGHBFNO_OFFSET))(this, HNKPIJBBEMN);
	}

	::System::Int32 MIJICIFFJGC()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + NALIMIKHPAB_MIJICIFFJGC_OFFSET))(this);
	}

	::System::Int32 FEDGDAMKPHN()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + NALIMIKHPAB_FEDGDAMKPHN_OFFSET))(this);
	}

	::System::Int32 FDJOFPBLKOK()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + NALIMIKHPAB_FDJOFPBLKOK_OFFSET))(this);
	}

	::System::Boolean LHFANFEPJHL()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + NALIMIKHPAB_LHFANFEPJHL_OFFSET))(this);
	}

	::System::Int32 NBKAEPPGBFH()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + NALIMIKHPAB_NBKAEPPGBFH_OFFSET))(this);
	}

	::System::Int32 GCBPCEEKCKB()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + NALIMIKHPAB_GCBPCEEKCKB_OFFSET))(this);
	}
};
