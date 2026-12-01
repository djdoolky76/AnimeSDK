#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/AKJFMJLKINO.h"
#include "unitysdk/System/Object.h"

class MFMJJPPCBLI;

#define FBLPNKLBIFK_BPFENDDIELA_OFFSET UNITYSDK_OFFSET(0x190D1000)
#define FBLPNKLBIFK_DJOBENINBLG_OFFSET UNITYSDK_OFFSET(0x190D0F00)
#define FBLPNKLBIFK_GCBPCEEKCKB_OFFSET UNITYSDK_OFFSET(0x190D0C80)
#define FBLPNKLBIFK_HEJHAGHBFNO_OFFSET UNITYSDK_OFFSET(0x190D1140)
#define FBLPNKLBIFK_LHFANFEPJHL_OFFSET UNITYSDK_OFFSET(0x190D0FF0)
#define FBLPNKLBIFK_OIFOCOCEEFN_OFFSET UNITYSDK_OFFSET(0x190D0DC0)
#define FBLPNKLBIFK__CTOR_OFFSET UNITYSDK_OFFSET(0x190D0C70)

inline static constexpr unsigned int FBLPNKLBIFK_TypeDefinitionIndex = 15308;

class FBLPNKLBIFK : public ::System::Object
{
public:
	::MFMJJPPCBLI* GBBGOOHABJA; // 0x10
	::AKJFMJLKINO PCKGGOHFLAO; // 0x18
	::System::Int32 MHIKJKNJGEB; // 0x28
	::System::Int32 KNNIHMNPGON; // 0x2C
	::System::Int32 MKBOALJNGDB; // 0x30
	::System::Byte FAENICJPIJI; // 0x34
	::System::Boolean _NHGDANABGNJ_k__BackingField; // 0x35
	::System::Byte IBBLKMJBGBE; // 0x36

	::System::Void _ctor(::AKJFMJLKINO PHHDCIKMJBO, ::MFMJJPPCBLI* HCKFGMGHFLF)
	{
		return ((::System::Void(*)(::PVOID, ::AKJFMJLKINO, ::MFMJJPPCBLI*))((::PBYTE)hIl2Cpp + FBLPNKLBIFK__CTOR_OFFSET))(this, PHHDCIKMJBO, HCKFGMGHFLF);
	}

	::System::Int32 GCBPCEEKCKB()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + FBLPNKLBIFK_GCBPCEEKCKB_OFFSET))(this);
	}

	::System::Int32 OIFOCOCEEFN()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + FBLPNKLBIFK_OIFOCOCEEFN_OFFSET))(this);
	}

	::System::Void DJOBENINBLG()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FBLPNKLBIFK_DJOBENINBLG_OFFSET))(this);
	}

	::System::Boolean LHFANFEPJHL()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + FBLPNKLBIFK_LHFANFEPJHL_OFFSET))(this);
	}

	::System::Int32 BPFENDDIELA()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + FBLPNKLBIFK_BPFENDDIELA_OFFSET))(this);
	}

	::System::Void HEJHAGHBFNO(::System::Boolean HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + FBLPNKLBIFK_HEJHAGHBFNO_OFFSET))(this, HNKPIJBBEMN);
	}
};
