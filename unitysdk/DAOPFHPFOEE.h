#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/HFGAGNHJDHP.h"
#include "unitysdk/System/Object.h"

class MFMJJPPCBLI;

#define DAOPFHPFOEE_DJOBENINBLG_OFFSET UNITYSDK_OFFSET(0x15350780)
#define DAOPFHPFOEE_ELNBPOACCMK_OFFSET UNITYSDK_OFFSET(0x15350B10)
#define DAOPFHPFOEE_ENPCLGOIHKC_OFFSET UNITYSDK_OFFSET(0x153509D0)
#define DAOPFHPFOEE_HEJHAGHBFNO_OFFSET UNITYSDK_OFFSET(0x15350770)
#define DAOPFHPFOEE_LHFANFEPJHL_OFFSET UNITYSDK_OFFSET(0x15350D90)
#define DAOPFHPFOEE_NLGIFPDHDAM_OFFSET UNITYSDK_OFFSET(0x15350630)
#define DAOPFHPFOEE_PBNLNLFPBHJ_OFFSET UNITYSDK_OFFSET(0x15350C50)
#define DAOPFHPFOEE_PLJFNBNIHMN_OFFSET UNITYSDK_OFFSET(0x15350870)
#define DAOPFHPFOEE__CTOR_OFFSET UNITYSDK_OFFSET(0x15350620)

inline static constexpr unsigned int DAOPFHPFOEE_TypeDefinitionIndex = 10705;

class DAOPFHPFOEE : public ::System::Object
{
public:
	::HFGAGNHJDHP PCKGGOHFLAO; // 0x10
	::MFMJJPPCBLI* GBBGOOHABJA; // 0x20
	::System::Byte FAENICJPIJI; // 0x28
	::System::Boolean MHAPJFAILIF; // 0x29
	::System::Byte IBBLKMJBGBE; // 0x2A
	::System::Boolean _NHGDANABGNJ_k__BackingField; // 0x2B
	::System::Int32 OCILPNBPPGP; // 0x2C
	::System::Int32 MJBJAMPAEJF; // 0x30
	::System::Int32 AOMIAOLIHLK; // 0x34
	::System::Int32 NNBNBFJMNOJ; // 0x38

	::System::Void _ctor(::HFGAGNHJDHP PHHDCIKMJBO, ::MFMJJPPCBLI* HCKFGMGHFLF)
	{
		return ((::System::Void(*)(::PVOID, ::HFGAGNHJDHP, ::MFMJJPPCBLI*))((::PBYTE)hIl2Cpp + DAOPFHPFOEE__CTOR_OFFSET))(this, PHHDCIKMJBO, HCKFGMGHFLF);
	}

	::System::Int32 NLGIFPDHDAM()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + DAOPFHPFOEE_NLGIFPDHDAM_OFFSET))(this);
	}

	::System::Void HEJHAGHBFNO(::System::Boolean HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + DAOPFHPFOEE_HEJHAGHBFNO_OFFSET))(this, HNKPIJBBEMN);
	}

	::System::Void DJOBENINBLG()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DAOPFHPFOEE_DJOBENINBLG_OFFSET))(this);
	}

	::System::Boolean PLJFNBNIHMN()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + DAOPFHPFOEE_PLJFNBNIHMN_OFFSET))(this);
	}

	::System::Int32 ENPCLGOIHKC()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + DAOPFHPFOEE_ENPCLGOIHKC_OFFSET))(this);
	}

	::System::Int32 ELNBPOACCMK()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + DAOPFHPFOEE_ELNBPOACCMK_OFFSET))(this);
	}

	::System::Int32 PBNLNLFPBHJ()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + DAOPFHPFOEE_PBNLNLFPBHJ_OFFSET))(this);
	}

	::System::Boolean LHFANFEPJHL()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + DAOPFHPFOEE_LHFANFEPJHL_OFFSET))(this);
	}
};
