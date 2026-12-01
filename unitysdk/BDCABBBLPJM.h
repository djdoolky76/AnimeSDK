#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/GINEMJLMINF.h"
#include "unitysdk/System/Object.h"

class MFMJJPPCBLI;
namespace System { class String; }

#define BDCABBBLPJM_DJOBENINBLG_OFFSET UNITYSDK_OFFSET(0x190A2700)
#define BDCABBBLPJM_GCBPCEEKCKB_OFFSET UNITYSDK_OFFSET(0x190A2480)
#define BDCABBBLPJM_HEJHAGHBFNO_OFFSET UNITYSDK_OFFSET(0x190A2470)
#define BDCABBBLPJM_IIDEFAGCOLC_OFFSET UNITYSDK_OFFSET(0x190A2360)
#define BDCABBBLPJM_KCDFFPHDFIK_OFFSET UNITYSDK_OFFSET(0x190A25C0)
#define BDCABBBLPJM_KKEIOLLBCJM_OFFSET UNITYSDK_OFFSET(0x190A27F0)
#define BDCABBBLPJM_LHFANFEPJHL_OFFSET UNITYSDK_OFFSET(0x190A2350)
#define BDCABBBLPJM__CTOR_OFFSET UNITYSDK_OFFSET(0x190A2340)

inline static constexpr unsigned int BDCABBBLPJM_TypeDefinitionIndex = 15112;

class BDCABBBLPJM : public ::System::Object
{
public:
	::MFMJJPPCBLI* GBBGOOHABJA; // 0x10
	::System::String* CLPPOHFBNIK; // 0x18
	::System::String* KAFAHOCMOMA; // 0x20
	::GINEMJLMINF PCKGGOHFLAO; // 0x28
	::System::Byte IBBLKMJBGBE; // 0x38
	::System::Boolean _NHGDANABGNJ_k__BackingField; // 0x39
	::System::Byte FAENICJPIJI; // 0x3A
	::System::Byte _padding0[0x1];
	::System::Int32 MKBOALJNGDB; // 0x3C
	::System::Int32 MMFKEJOMJPG; // 0x40
	::System::Int32 ECECBALLINB; // 0x44

	::System::Void _ctor(::GINEMJLMINF PHHDCIKMJBO, ::MFMJJPPCBLI* HCKFGMGHFLF)
	{
		return ((::System::Void(*)(::PVOID, ::GINEMJLMINF, ::MFMJJPPCBLI*))((::PBYTE)hIl2Cpp + BDCABBBLPJM__CTOR_OFFSET))(this, PHHDCIKMJBO, HCKFGMGHFLF);
	}

	::System::Boolean LHFANFEPJHL()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + BDCABBBLPJM_LHFANFEPJHL_OFFSET))(this);
	}

	::System::String* IIDEFAGCOLC()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + BDCABBBLPJM_IIDEFAGCOLC_OFFSET))(this);
	}

	::System::Void HEJHAGHBFNO(::System::Boolean HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + BDCABBBLPJM_HEJHAGHBFNO_OFFSET))(this, HNKPIJBBEMN);
	}

	::System::Int32 GCBPCEEKCKB()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + BDCABBBLPJM_GCBPCEEKCKB_OFFSET))(this);
	}

	::System::Int32 KCDFFPHDFIK()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + BDCABBBLPJM_KCDFFPHDFIK_OFFSET))(this);
	}

	::System::Void DJOBENINBLG()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BDCABBBLPJM_DJOBENINBLG_OFFSET))(this);
	}

	::System::String* KKEIOLLBCJM()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + BDCABBBLPJM_KKEIOLLBCJM_OFFSET))(this);
	}
};
