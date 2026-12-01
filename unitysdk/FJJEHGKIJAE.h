#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/CIGICPINFEN.h"
#include "unitysdk/System/Object.h"

class MFMJJPPCBLI;

#define FJJEHGKIJAE_AKBOGCBLIGP_OFFSET UNITYSDK_OFFSET(0x16C18DE0)
#define FJJEHGKIJAE_DJOBENINBLG_OFFSET UNITYSDK_OFFSET(0x16C187E0)
#define FJJEHGKIJAE_GCBPCEEKCKB_OFFSET UNITYSDK_OFFSET(0x16C18A10)
#define FJJEHGKIJAE_HEJHAGHBFNO_OFFSET UNITYSDK_OFFSET(0x16C187D0)
#define FJJEHGKIJAE_ICMOMLNEADC_OFFSET UNITYSDK_OFFSET(0x16C18C90)
#define FJJEHGKIJAE_JPDDLCJENPO_OFFSET UNITYSDK_OFFSET(0x16C188D0)
#define FJJEHGKIJAE_LGCBEGFPMCL_OFFSET UNITYSDK_OFFSET(0x16C18690)
#define FJJEHGKIJAE_LHFANFEPJHL_OFFSET UNITYSDK_OFFSET(0x16C18DD0)
#define FJJEHGKIJAE_NGFMABNNJNM_OFFSET UNITYSDK_OFFSET(0x16C18B50)
#define FJJEHGKIJAE__CTOR_OFFSET UNITYSDK_OFFSET(0x16C18680)

inline static constexpr unsigned int FJJEHGKIJAE_TypeDefinitionIndex = 16009;

class FJJEHGKIJAE : public ::System::Object
{
public:
	::CIGICPINFEN PCKGGOHFLAO; // 0x10
	::MFMJJPPCBLI* GBBGOOHABJA; // 0x20
	::System::Int32 GEOJJALADEH; // 0x28
	::System::Int32 KAOGAHLHDLC; // 0x2C
	::System::Int32 AIPEJBNBIGP; // 0x30
	::System::Int32 CBBEMGHENAF; // 0x34
	::System::Byte FAENICJPIJI; // 0x38
	::System::Byte IBBLKMJBGBE; // 0x39
	::System::Boolean _NHGDANABGNJ_k__BackingField; // 0x3A
	::System::Byte _padding0[0x1];
	::System::Int32 PPONFOEFCOG; // 0x3C
	::System::Int32 MKBOALJNGDB; // 0x40

	::System::Void _ctor(::CIGICPINFEN PHHDCIKMJBO, ::MFMJJPPCBLI* HCKFGMGHFLF)
	{
		return ((::System::Void(*)(::PVOID, ::CIGICPINFEN, ::MFMJJPPCBLI*))((::PBYTE)hIl2Cpp + FJJEHGKIJAE__CTOR_OFFSET))(this, PHHDCIKMJBO, HCKFGMGHFLF);
	}

	::System::Int32 LGCBEGFPMCL()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + FJJEHGKIJAE_LGCBEGFPMCL_OFFSET))(this);
	}

	::System::Void HEJHAGHBFNO(::System::Boolean HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + FJJEHGKIJAE_HEJHAGHBFNO_OFFSET))(this, HNKPIJBBEMN);
	}

	::System::Void DJOBENINBLG()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FJJEHGKIJAE_DJOBENINBLG_OFFSET))(this);
	}

	::System::Int32 JPDDLCJENPO()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + FJJEHGKIJAE_JPDDLCJENPO_OFFSET))(this);
	}

	::System::Int32 GCBPCEEKCKB()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + FJJEHGKIJAE_GCBPCEEKCKB_OFFSET))(this);
	}

	::System::Int32 NGFMABNNJNM()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + FJJEHGKIJAE_NGFMABNNJNM_OFFSET))(this);
	}

	::System::Int32 ICMOMLNEADC()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + FJJEHGKIJAE_ICMOMLNEADC_OFFSET))(this);
	}

	::System::Boolean LHFANFEPJHL()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + FJJEHGKIJAE_LHFANFEPJHL_OFFSET))(this);
	}

	::System::Int32 AKBOGCBLIGP()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + FJJEHGKIJAE_AKBOGCBLIGP_OFFSET))(this);
	}
};
