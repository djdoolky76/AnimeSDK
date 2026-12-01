#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/GKJJPOBMIOB.h"
#include "unitysdk/System/Object.h"

class MFMJJPPCBLI;
namespace System { class String; }

#define ABNIGDCLAEI_DJOBENINBLG_OFFSET UNITYSDK_OFFSET(0x17AC5F40)
#define ABNIGDCLAEI_GCBPCEEKCKB_OFFSET UNITYSDK_OFFSET(0x17AC6030)
#define ABNIGDCLAEI_HABMNJBCMPD_OFFSET UNITYSDK_OFFSET(0x17AC6170)
#define ABNIGDCLAEI_HEJHAGHBFNO_OFFSET UNITYSDK_OFFSET(0x17AC6390)
#define ABNIGDCLAEI_IMEMMKGGPPA_OFFSET UNITYSDK_OFFSET(0x17AC6280)
#define ABNIGDCLAEI_JGPBIEPDMAP_OFFSET UNITYSDK_OFFSET(0x17AC63B0)
#define ABNIGDCLAEI_LHFANFEPJHL_OFFSET UNITYSDK_OFFSET(0x17AC63A0)
#define ABNIGDCLAEI__CTOR_OFFSET UNITYSDK_OFFSET(0x17AC5F30)

inline static constexpr unsigned int ABNIGDCLAEI_TypeDefinitionIndex = 17370;

class ABNIGDCLAEI : public ::System::Object
{
public:
	::GKJJPOBMIOB PCKGGOHFLAO; // 0x10
	::System::String* IFLONDMJDLP; // 0x20
	::MFMJJPPCBLI* GBBGOOHABJA; // 0x28
	::System::String* NAKBAPDGFEA; // 0x30
	::System::Int32 BPOMINEJMDL; // 0x38
	::System::Int32 MKBOALJNGDB; // 0x3C
	::System::Byte FAENICJPIJI; // 0x40
	::System::Boolean _NHGDANABGNJ_k__BackingField; // 0x41
	::System::Byte IBBLKMJBGBE; // 0x42

	::System::Void _ctor(::GKJJPOBMIOB PHHDCIKMJBO, ::MFMJJPPCBLI* HCKFGMGHFLF)
	{
		return ((::System::Void(*)(::PVOID, ::GKJJPOBMIOB, ::MFMJJPPCBLI*))((::PBYTE)hIl2Cpp + ABNIGDCLAEI__CTOR_OFFSET))(this, PHHDCIKMJBO, HCKFGMGHFLF);
	}

	::System::Void DJOBENINBLG()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + ABNIGDCLAEI_DJOBENINBLG_OFFSET))(this);
	}

	::System::Int32 GCBPCEEKCKB()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + ABNIGDCLAEI_GCBPCEEKCKB_OFFSET))(this);
	}

	::System::String* HABMNJBCMPD()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + ABNIGDCLAEI_HABMNJBCMPD_OFFSET))(this);
	}

	::System::String* IMEMMKGGPPA()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + ABNIGDCLAEI_IMEMMKGGPPA_OFFSET))(this);
	}

	::System::Void HEJHAGHBFNO(::System::Boolean HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + ABNIGDCLAEI_HEJHAGHBFNO_OFFSET))(this, HNKPIJBBEMN);
	}

	::System::Boolean LHFANFEPJHL()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + ABNIGDCLAEI_LHFANFEPJHL_OFFSET))(this);
	}

	::System::Int32 JGPBIEPDMAP()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + ABNIGDCLAEI_JGPBIEPDMAP_OFFSET))(this);
	}
};
