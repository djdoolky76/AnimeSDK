#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/DHABFANLOPN.h"
#include "unitysdk/System/Object.h"

class MFMJJPPCBLI;

#define ELDAJPPODFM_ADMBCKOIMGF_OFFSET UNITYSDK_OFFSET(0x16D102C0)
#define ELDAJPPODFM_DJOBENINBLG_OFFSET UNITYSDK_OFFSET(0x16D10400)
#define ELDAJPPODFM_GOCPGPIIMEJ_OFFSET UNITYSDK_OFFSET(0x16D10170)
#define ELDAJPPODFM_HEJHAGHBFNO_OFFSET UNITYSDK_OFFSET(0x16D102B0)
#define ELDAJPPODFM_LHFANFEPJHL_OFFSET UNITYSDK_OFFSET(0x16D104F0)
#define ELDAJPPODFM__CTOR_OFFSET UNITYSDK_OFFSET(0x16D10160)

inline static constexpr unsigned int ELDAJPPODFM_TypeDefinitionIndex = 11959;

class ELDAJPPODFM : public ::System::Object
{
public:
	::MFMJJPPCBLI* GBBGOOHABJA; // 0x10
	::DHABFANLOPN PCKGGOHFLAO; // 0x18
	::System::Int32 LKPICLOPMON; // 0x28
	::System::Int32 OLOLBCGNIFJ; // 0x2C
	::System::Byte IBBLKMJBGBE; // 0x30
	::System::Boolean _NHGDANABGNJ_k__BackingField; // 0x31
	::System::Byte FAENICJPIJI; // 0x32

	::System::Void _ctor(::DHABFANLOPN PHHDCIKMJBO, ::MFMJJPPCBLI* HCKFGMGHFLF)
	{
		return ((::System::Void(*)(::PVOID, ::DHABFANLOPN, ::MFMJJPPCBLI*))((::PBYTE)hIl2Cpp + ELDAJPPODFM__CTOR_OFFSET))(this, PHHDCIKMJBO, HCKFGMGHFLF);
	}

	::System::Int32 GOCPGPIIMEJ()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + ELDAJPPODFM_GOCPGPIIMEJ_OFFSET))(this);
	}

	::System::Void HEJHAGHBFNO(::System::Boolean HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + ELDAJPPODFM_HEJHAGHBFNO_OFFSET))(this, HNKPIJBBEMN);
	}

	::System::Int32 ADMBCKOIMGF()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + ELDAJPPODFM_ADMBCKOIMGF_OFFSET))(this);
	}

	::System::Void DJOBENINBLG()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + ELDAJPPODFM_DJOBENINBLG_OFFSET))(this);
	}

	::System::Boolean LHFANFEPJHL()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + ELDAJPPODFM_LHFANFEPJHL_OFFSET))(this);
	}
};
