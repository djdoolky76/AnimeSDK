#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/BCOOMCGINPI.h"
#include "unitysdk/System/Object.h"

class MFMJJPPCBLI;
namespace System { class String; }

#define ADANLOPGBGP_AFFDDFIPBMK_OFFSET UNITYSDK_OFFSET(0x19095540)
#define ADANLOPGBGP_CFCBLFILIOG_OFFSET UNITYSDK_OFFSET(0x19095340)
#define ADANLOPGBGP_DJOBENINBLG_OFFSET UNITYSDK_OFFSET(0x19095450)
#define ADANLOPGBGP_GCBPCEEKCKB_OFFSET UNITYSDK_OFFSET(0x19095200)
#define ADANLOPGBGP_HEJHAGHBFNO_OFFSET UNITYSDK_OFFSET(0x19095680)
#define ADANLOPGBGP_JOKIPKHLNPC_OFFSET UNITYSDK_OFFSET(0x190956A0)
#define ADANLOPGBGP_LHFANFEPJHL_OFFSET UNITYSDK_OFFSET(0x19095690)
#define ADANLOPGBGP_MNHFCLKDONM_OFFSET UNITYSDK_OFFSET(0x190957E0)
#define ADANLOPGBGP__CTOR_OFFSET UNITYSDK_OFFSET(0x190951F0)

inline static constexpr unsigned int ADANLOPGBGP_TypeDefinitionIndex = 14789;

class ADANLOPGBGP : public ::System::Object
{
public:
	::BCOOMCGINPI PCKGGOHFLAO; // 0x10
	::System::String* LFPJCJEEGIO; // 0x20
	::System::String* PHABKHPEGEI; // 0x28
	::MFMJJPPCBLI* GBBGOOHABJA; // 0x30
	::System::Boolean _NHGDANABGNJ_k__BackingField; // 0x38
	::System::Byte FAENICJPIJI; // 0x39
	::System::Byte IBBLKMJBGBE; // 0x3A
	::System::Byte _padding0[0x1];
	::System::Int32 NCGJELLBIPC; // 0x3C
	::System::Int32 EDECGFLKIDG; // 0x40
	::System::Int32 FIDJAFPMGJA; // 0x44
	::System::Int32 MKBOALJNGDB; // 0x48

	::System::Void _ctor(::BCOOMCGINPI PHHDCIKMJBO, ::MFMJJPPCBLI* HCKFGMGHFLF)
	{
		return ((::System::Void(*)(::PVOID, ::BCOOMCGINPI, ::MFMJJPPCBLI*))((::PBYTE)hIl2Cpp + ADANLOPGBGP__CTOR_OFFSET))(this, PHHDCIKMJBO, HCKFGMGHFLF);
	}

	::System::Int32 GCBPCEEKCKB()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + ADANLOPGBGP_GCBPCEEKCKB_OFFSET))(this);
	}

	::System::String* CFCBLFILIOG()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + ADANLOPGBGP_CFCBLFILIOG_OFFSET))(this);
	}

	::System::Void DJOBENINBLG()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + ADANLOPGBGP_DJOBENINBLG_OFFSET))(this);
	}

	::System::Int32 AFFDDFIPBMK()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + ADANLOPGBGP_AFFDDFIPBMK_OFFSET))(this);
	}

	::System::Void HEJHAGHBFNO(::System::Boolean HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + ADANLOPGBGP_HEJHAGHBFNO_OFFSET))(this, HNKPIJBBEMN);
	}

	::System::Boolean LHFANFEPJHL()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + ADANLOPGBGP_LHFANFEPJHL_OFFSET))(this);
	}

	::System::Int32 JOKIPKHLNPC()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + ADANLOPGBGP_JOKIPKHLNPC_OFFSET))(this);
	}

	::System::Int32 MNHFCLKDONM()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + ADANLOPGBGP_MNHFCLKDONM_OFFSET))(this);
	}
};
