#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/CNEPJBCFMON.h"
#include "unitysdk/System/Object.h"

class MFMJJPPCBLI;
namespace System { class String; }

#define HAKEDEIGLHK_DAGMBDGMOFO_OFFSET UNITYSDK_OFFSET(0x141C5320)
#define HAKEDEIGLHK_DJOBENINBLG_OFFSET UNITYSDK_OFFSET(0x141C56D0)
#define HAKEDEIGLHK_EGENACPOCLJ_OFFSET UNITYSDK_OFFSET(0x141C5480)
#define HAKEDEIGLHK_FDJOFPBLKOK_OFFSET UNITYSDK_OFFSET(0x141C5590)
#define HAKEDEIGLHK_GCBPCEEKCKB_OFFSET UNITYSDK_OFFSET(0x141C51E0)
#define HAKEDEIGLHK_HEJHAGHBFNO_OFFSET UNITYSDK_OFFSET(0x141C5460)
#define HAKEDEIGLHK_LHFANFEPJHL_OFFSET UNITYSDK_OFFSET(0x141C5470)
#define HAKEDEIGLHK__CTOR_OFFSET UNITYSDK_OFFSET(0x141C51D0)

inline static constexpr unsigned int HAKEDEIGLHK_TypeDefinitionIndex = 10234;

class HAKEDEIGLHK : public ::System::Object
{
public:
	::System::String* EMMMCPGKIIN; // 0x10
	::System::String* LFPJCJEEGIO; // 0x18
	::CNEPJBCFMON PCKGGOHFLAO; // 0x20
	::MFMJJPPCBLI* GBBGOOHABJA; // 0x30
	::System::Int32 GNKAMCDLMPN; // 0x38
	::System::Int32 LMKMJBAGCCH; // 0x3C
	::System::Byte FAENICJPIJI; // 0x40
	::System::Boolean _NHGDANABGNJ_k__BackingField; // 0x41
	::System::Byte IBBLKMJBGBE; // 0x42
	::System::Byte _padding0[0x1];
	::System::Int32 NHAGGJLGABN; // 0x44
	::System::Int32 MPCDKADBFKE; // 0x48
	::System::Int32 MKBOALJNGDB; // 0x4C

	::System::Void _ctor(::CNEPJBCFMON PHHDCIKMJBO, ::MFMJJPPCBLI* HCKFGMGHFLF)
	{
		return ((::System::Void(*)(::PVOID, ::CNEPJBCFMON, ::MFMJJPPCBLI*))((::PBYTE)hIl2Cpp + HAKEDEIGLHK__CTOR_OFFSET))(this, PHHDCIKMJBO, HCKFGMGHFLF);
	}

	::System::Int32 GCBPCEEKCKB()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + HAKEDEIGLHK_GCBPCEEKCKB_OFFSET))(this);
	}

	::System::Int32 DAGMBDGMOFO()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + HAKEDEIGLHK_DAGMBDGMOFO_OFFSET))(this);
	}

	::System::Void HEJHAGHBFNO(::System::Boolean HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + HAKEDEIGLHK_HEJHAGHBFNO_OFFSET))(this, HNKPIJBBEMN);
	}

	::System::Boolean LHFANFEPJHL()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + HAKEDEIGLHK_LHFANFEPJHL_OFFSET))(this);
	}

	::System::String* EGENACPOCLJ()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + HAKEDEIGLHK_EGENACPOCLJ_OFFSET))(this);
	}

	::System::Int32 FDJOFPBLKOK()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + HAKEDEIGLHK_FDJOFPBLKOK_OFFSET))(this);
	}

	::System::Void DJOBENINBLG()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HAKEDEIGLHK_DJOBENINBLG_OFFSET))(this);
	}
};
