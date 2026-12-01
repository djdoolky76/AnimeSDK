#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/AEOGHHCNBJB.h"
#include "unitysdk/System/Object.h"

class MFMJJPPCBLI;
namespace System { class String; }

#define IFAKFPCJJMM_AFFDDFIPBMK_OFFSET UNITYSDK_OFFSET(0x18901E30)
#define IFAKFPCJJMM_DJOBENINBLG_OFFSET UNITYSDK_OFFSET(0x18901BE0)
#define IFAKFPCJJMM_DKPIMHDCAGI_OFFSET UNITYSDK_OFFSET(0x18901CE0)
#define IFAKFPCJJMM_GCBPCEEKCKB_OFFSET UNITYSDK_OFFSET(0x18902080)
#define IFAKFPCJJMM_HEJHAGHBFNO_OFFSET UNITYSDK_OFFSET(0x18901E20)
#define IFAKFPCJJMM_KELLAJGJLBH_OFFSET UNITYSDK_OFFSET(0x18901F70)
#define IFAKFPCJJMM_LHFANFEPJHL_OFFSET UNITYSDK_OFFSET(0x18901CD0)
#define IFAKFPCJJMM__CTOR_OFFSET UNITYSDK_OFFSET(0x18901BD0)

inline static constexpr unsigned int IFAKFPCJJMM_TypeDefinitionIndex = 13617;

class IFAKFPCJJMM : public ::System::Object
{
public:
	::MFMJJPPCBLI* GBBGOOHABJA; // 0x10
	::System::String* AGJKOLKNMMN; // 0x18
	::AEOGHHCNBJB PCKGGOHFLAO; // 0x20
	::System::Int32 GBLDPDGPNHI; // 0x30
	::System::Int32 NCGJELLBIPC; // 0x34
	::System::Boolean _NHGDANABGNJ_k__BackingField; // 0x38
	::System::Byte IBBLKMJBGBE; // 0x39
	::System::Byte FAENICJPIJI; // 0x3A
	::System::Byte _padding0[0x1];
	::System::Int32 MKBOALJNGDB; // 0x3C

	::System::Void _ctor(::AEOGHHCNBJB PHHDCIKMJBO, ::MFMJJPPCBLI* HCKFGMGHFLF)
	{
		return ((::System::Void(*)(::PVOID, ::AEOGHHCNBJB, ::MFMJJPPCBLI*))((::PBYTE)hIl2Cpp + IFAKFPCJJMM__CTOR_OFFSET))(this, PHHDCIKMJBO, HCKFGMGHFLF);
	}

	::System::Void DJOBENINBLG()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + IFAKFPCJJMM_DJOBENINBLG_OFFSET))(this);
	}

	::System::Boolean LHFANFEPJHL()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + IFAKFPCJJMM_LHFANFEPJHL_OFFSET))(this);
	}

	::System::Int32 DKPIMHDCAGI()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + IFAKFPCJJMM_DKPIMHDCAGI_OFFSET))(this);
	}

	::System::Void HEJHAGHBFNO(::System::Boolean HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + IFAKFPCJJMM_HEJHAGHBFNO_OFFSET))(this, HNKPIJBBEMN);
	}

	::System::Int32 AFFDDFIPBMK()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + IFAKFPCJJMM_AFFDDFIPBMK_OFFSET))(this);
	}

	::System::String* KELLAJGJLBH()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + IFAKFPCJJMM_KELLAJGJLBH_OFFSET))(this);
	}

	::System::Int32 GCBPCEEKCKB()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + IFAKFPCJJMM_GCBPCEEKCKB_OFFSET))(this);
	}
};
