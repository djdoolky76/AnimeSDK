#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/JCDFOGBFGCB.h"
#include "unitysdk/System/Object.h"

class MFMJJPPCBLI;
namespace System { class String; }

#define EPKBLNBPPMK_ABMKBFBHDBP_OFFSET UNITYSDK_OFFSET(0x1935C620)
#define EPKBLNBPPMK_DJOBENINBLG_OFFSET UNITYSDK_OFFSET(0x1935C860)
#define EPKBLNBPPMK_GCBPCEEKCKB_OFFSET UNITYSDK_OFFSET(0x1935C950)
#define EPKBLNBPPMK_GNIFDAGGNOG_OFFSET UNITYSDK_OFFSET(0x1935C750)
#define EPKBLNBPPMK_HEJHAGHBFNO_OFFSET UNITYSDK_OFFSET(0x1935C730)
#define EPKBLNBPPMK_LHFANFEPJHL_OFFSET UNITYSDK_OFFSET(0x1935C740)
#define EPKBLNBPPMK_NBLJBAOAONK_OFFSET UNITYSDK_OFFSET(0x1935C510)
#define EPKBLNBPPMK__CTOR_OFFSET UNITYSDK_OFFSET(0x1935C500)

inline static constexpr unsigned int EPKBLNBPPMK_TypeDefinitionIndex = 16755;

class EPKBLNBPPMK : public ::System::Object
{
public:
	::JCDFOGBFGCB PCKGGOHFLAO; // 0x10
	::System::String* GHAGEAPBGCJ; // 0x20
	::System::String* LDKNICAIPJA; // 0x28
	::MFMJJPPCBLI* GBBGOOHABJA; // 0x30
	::System::String* ICKLBDPELNH; // 0x38
	::System::Int32 FDMIDDGDOPI; // 0x40
	::System::Byte IBBLKMJBGBE; // 0x44
	::System::Byte FAENICJPIJI; // 0x45
	::System::Boolean _NHGDANABGNJ_k__BackingField; // 0x46
	::System::Byte _padding0[0x1];
	::System::Int32 MKBOALJNGDB; // 0x48

	::System::Void _ctor(::JCDFOGBFGCB PHHDCIKMJBO, ::MFMJJPPCBLI* HCKFGMGHFLF)
	{
		return ((::System::Void(*)(::PVOID, ::JCDFOGBFGCB, ::MFMJJPPCBLI*))((::PBYTE)hIl2Cpp + EPKBLNBPPMK__CTOR_OFFSET))(this, PHHDCIKMJBO, HCKFGMGHFLF);
	}

	::System::String* NBLJBAOAONK()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + EPKBLNBPPMK_NBLJBAOAONK_OFFSET))(this);
	}

	::System::String* ABMKBFBHDBP()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + EPKBLNBPPMK_ABMKBFBHDBP_OFFSET))(this);
	}

	::System::Void HEJHAGHBFNO(::System::Boolean HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + EPKBLNBPPMK_HEJHAGHBFNO_OFFSET))(this, HNKPIJBBEMN);
	}

	::System::Boolean LHFANFEPJHL()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + EPKBLNBPPMK_LHFANFEPJHL_OFFSET))(this);
	}

	::System::String* GNIFDAGGNOG()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + EPKBLNBPPMK_GNIFDAGGNOG_OFFSET))(this);
	}

	::System::Void DJOBENINBLG()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + EPKBLNBPPMK_DJOBENINBLG_OFFSET))(this);
	}

	::System::Int32 GCBPCEEKCKB()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + EPKBLNBPPMK_GCBPCEEKCKB_OFFSET))(this);
	}
};
