#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NLMAAANONHE.h"
#include "unitysdk/System/Object.h"

class MFMJJPPCBLI;

#define DGNBFGNHPKO_AFFDDFIPBMK_OFFSET UNITYSDK_OFFSET(0x1459E740)
#define DGNBFGNHPKO_DJOBENINBLG_OFFSET UNITYSDK_OFFSET(0x1459E9C0)
#define DGNBFGNHPKO_GCBPCEEKCKB_OFFSET UNITYSDK_OFFSET(0x1459E5F0)
#define DGNBFGNHPKO_HEJHAGHBFNO_OFFSET UNITYSDK_OFFSET(0x1459E730)
#define DGNBFGNHPKO_LHFANFEPJHL_OFFSET UNITYSDK_OFFSET(0x1459E5E0)
#define DGNBFGNHPKO_NJCACGJNFON_OFFSET UNITYSDK_OFFSET(0x1459E880)
#define DGNBFGNHPKO__CTOR_OFFSET UNITYSDK_OFFSET(0x1459E5D0)

inline static constexpr unsigned int DGNBFGNHPKO_TypeDefinitionIndex = 17739;

class DGNBFGNHPKO : public ::System::Object
{
public:
	::NLMAAANONHE PCKGGOHFLAO; // 0x10
	::MFMJJPPCBLI* GBBGOOHABJA; // 0x20
	::System::Int32 FBBKDNBDJAI; // 0x28
	::System::Int32 MKBOALJNGDB; // 0x2C
	::System::Int32 NCGJELLBIPC; // 0x30
	::System::Byte IBBLKMJBGBE; // 0x34
	::System::Byte FAENICJPIJI; // 0x35
	::System::Boolean _NHGDANABGNJ_k__BackingField; // 0x36

	::System::Void _ctor(::NLMAAANONHE PHHDCIKMJBO, ::MFMJJPPCBLI* HCKFGMGHFLF)
	{
		return ((::System::Void(*)(::PVOID, ::NLMAAANONHE, ::MFMJJPPCBLI*))((::PBYTE)hIl2Cpp + DGNBFGNHPKO__CTOR_OFFSET))(this, PHHDCIKMJBO, HCKFGMGHFLF);
	}

	::System::Boolean LHFANFEPJHL()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + DGNBFGNHPKO_LHFANFEPJHL_OFFSET))(this);
	}

	::System::Int32 GCBPCEEKCKB()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + DGNBFGNHPKO_GCBPCEEKCKB_OFFSET))(this);
	}

	::System::Void HEJHAGHBFNO(::System::Boolean HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + DGNBFGNHPKO_HEJHAGHBFNO_OFFSET))(this, HNKPIJBBEMN);
	}

	::System::Int32 AFFDDFIPBMK()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + DGNBFGNHPKO_AFFDDFIPBMK_OFFSET))(this);
	}

	::System::Int32 NJCACGJNFON()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + DGNBFGNHPKO_NJCACGJNFON_OFFSET))(this);
	}

	::System::Void DJOBENINBLG()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DGNBFGNHPKO_DJOBENINBLG_OFFSET))(this);
	}
};
