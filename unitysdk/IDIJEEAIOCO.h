#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/IOMIDPOAENN.h"
#include "unitysdk/System/Object.h"

class MFMJJPPCBLI;

#define IDIJEEAIOCO_DCHOBHCFLLA_OFFSET UNITYSDK_OFFSET(0x16E0C3A0)
#define IDIJEEAIOCO_DJOBENINBLG_OFFSET UNITYSDK_OFFSET(0x16E0C010)
#define IDIJEEAIOCO_GCBPCEEKCKB_OFFSET UNITYSDK_OFFSET(0x16E0C260)
#define IDIJEEAIOCO_HEJHAGHBFNO_OFFSET UNITYSDK_OFFSET(0x16E0C250)
#define IDIJEEAIOCO_LHFANFEPJHL_OFFSET UNITYSDK_OFFSET(0x16E0C240)
#define IDIJEEAIOCO_PFLMFOCJMGL_OFFSET UNITYSDK_OFFSET(0x16E0C100)
#define IDIJEEAIOCO__CTOR_OFFSET UNITYSDK_OFFSET(0x16E0C000)

inline static constexpr unsigned int IDIJEEAIOCO_TypeDefinitionIndex = 14167;

class IDIJEEAIOCO : public ::System::Object
{
public:
	::MFMJJPPCBLI* GBBGOOHABJA; // 0x10
	::IOMIDPOAENN PCKGGOHFLAO; // 0x18
	::System::Int32 MKBOALJNGDB; // 0x28
	::System::Boolean _NHGDANABGNJ_k__BackingField; // 0x2C
	::System::Byte FAENICJPIJI; // 0x2D
	::System::Byte IBBLKMJBGBE; // 0x2E
	::System::Byte _padding0[0x1];
	::System::Int32 MCPOGFODKCE; // 0x30
	::System::Int32 HCLGDLDPAPM; // 0x34

	::System::Void _ctor(::IOMIDPOAENN PHHDCIKMJBO, ::MFMJJPPCBLI* HCKFGMGHFLF)
	{
		return ((::System::Void(*)(::PVOID, ::IOMIDPOAENN, ::MFMJJPPCBLI*))((::PBYTE)hIl2Cpp + IDIJEEAIOCO__CTOR_OFFSET))(this, PHHDCIKMJBO, HCKFGMGHFLF);
	}

	::System::Void DJOBENINBLG()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + IDIJEEAIOCO_DJOBENINBLG_OFFSET))(this);
	}

	::System::Int32 PFLMFOCJMGL()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + IDIJEEAIOCO_PFLMFOCJMGL_OFFSET))(this);
	}

	::System::Boolean LHFANFEPJHL()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + IDIJEEAIOCO_LHFANFEPJHL_OFFSET))(this);
	}

	::System::Void HEJHAGHBFNO(::System::Boolean HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + IDIJEEAIOCO_HEJHAGHBFNO_OFFSET))(this, HNKPIJBBEMN);
	}

	::System::Int32 GCBPCEEKCKB()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + IDIJEEAIOCO_GCBPCEEKCKB_OFFSET))(this);
	}

	::System::Int32 DCHOBHCFLLA()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + IDIJEEAIOCO_DCHOBHCFLLA_OFFSET))(this);
	}
};
