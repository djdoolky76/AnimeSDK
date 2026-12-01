#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/KBNCDMMKPMC.h"
#include "unitysdk/System/Object.h"

class MFMJJPPCBLI;

#define DGKHGJFCKBB_DAGMBDGMOFO_OFFSET UNITYSDK_OFFSET(0x17AF1430)
#define DGKHGJFCKBB_DJOBENINBLG_OFFSET UNITYSDK_OFFSET(0x17AF1570)
#define DGKHGJFCKBB_ELENKDNNEFM_OFFSET UNITYSDK_OFFSET(0x17AF12F0)
#define DGKHGJFCKBB_GCBPCEEKCKB_OFFSET UNITYSDK_OFFSET(0x17AF1070)
#define DGKHGJFCKBB_GPENADCCKKD_OFFSET UNITYSDK_OFFSET(0x17AF11B0)
#define DGKHGJFCKBB_HEJHAGHBFNO_OFFSET UNITYSDK_OFFSET(0x17AF0F20)
#define DGKHGJFCKBB_LHFANFEPJHL_OFFSET UNITYSDK_OFFSET(0x17AF17A0)
#define DGKHGJFCKBB_OCODHPLBIHM_OFFSET UNITYSDK_OFFSET(0x17AF0F30)
#define DGKHGJFCKBB_OJIENMJGBAG_OFFSET UNITYSDK_OFFSET(0x17AF1660)
#define DGKHGJFCKBB__CTOR_OFFSET UNITYSDK_OFFSET(0x17AF0F10)

inline static constexpr unsigned int DGKHGJFCKBB_TypeDefinitionIndex = 14132;

class DGKHGJFCKBB : public ::System::Object
{
public:
	::MFMJJPPCBLI* GBBGOOHABJA; // 0x10
	::KBNCDMMKPMC PCKGGOHFLAO; // 0x18
	::System::Int32 NOPAEFDBJLO; // 0x28
	::System::Int32 LEDIOJKBGAK; // 0x2C
	::System::Int32 KBMKGEDIBBO; // 0x30
	::System::Int32 GNKAMCDLMPN; // 0x34
	::System::Int32 MKBOALJNGDB; // 0x38
	::System::Boolean _NHGDANABGNJ_k__BackingField; // 0x3C
	::System::Byte IBBLKMJBGBE; // 0x3D
	::System::Byte FAENICJPIJI; // 0x3E
	::System::Byte _padding0[0x1];
	::System::Int32 HGADKCGFCHM; // 0x40

	::System::Void _ctor(::KBNCDMMKPMC PHHDCIKMJBO, ::MFMJJPPCBLI* HCKFGMGHFLF)
	{
		return ((::System::Void(*)(::PVOID, ::KBNCDMMKPMC, ::MFMJJPPCBLI*))((::PBYTE)hIl2Cpp + DGKHGJFCKBB__CTOR_OFFSET))(this, PHHDCIKMJBO, HCKFGMGHFLF);
	}

	::System::Void HEJHAGHBFNO(::System::Boolean HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + DGKHGJFCKBB_HEJHAGHBFNO_OFFSET))(this, HNKPIJBBEMN);
	}

	::System::Int32 OCODHPLBIHM()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + DGKHGJFCKBB_OCODHPLBIHM_OFFSET))(this);
	}

	::System::Int32 GCBPCEEKCKB()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + DGKHGJFCKBB_GCBPCEEKCKB_OFFSET))(this);
	}

	::System::Int32 GPENADCCKKD()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + DGKHGJFCKBB_GPENADCCKKD_OFFSET))(this);
	}

	::System::Int32 ELENKDNNEFM()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + DGKHGJFCKBB_ELENKDNNEFM_OFFSET))(this);
	}

	::System::Int32 DAGMBDGMOFO()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + DGKHGJFCKBB_DAGMBDGMOFO_OFFSET))(this);
	}

	::System::Void DJOBENINBLG()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DGKHGJFCKBB_DJOBENINBLG_OFFSET))(this);
	}

	::System::Int32 OJIENMJGBAG()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + DGKHGJFCKBB_OJIENMJGBAG_OFFSET))(this);
	}

	::System::Boolean LHFANFEPJHL()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + DGKHGJFCKBB_LHFANFEPJHL_OFFSET))(this);
	}
};
