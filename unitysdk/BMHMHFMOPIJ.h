#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/AGPKFLMBECE.h"
#include "unitysdk/System/Object.h"

class MFMJJPPCBLI;

#define BMHMHFMOPIJ_DJOBENINBLG_OFFSET UNITYSDK_OFFSET(0x1458B740)
#define BMHMHFMOPIJ_EMKKEDEKAJD_OFFSET UNITYSDK_OFFSET(0x1458B830)
#define BMHMHFMOPIJ_HEJHAGHBFNO_OFFSET UNITYSDK_OFFSET(0x1458B730)
#define BMHMHFMOPIJ_KABLLHPPHGJ_OFFSET UNITYSDK_OFFSET(0x1458B5F0)
#define BMHMHFMOPIJ_KKEIONKEELK_OFFSET UNITYSDK_OFFSET(0x1458B360)
#define BMHMHFMOPIJ_LHFANFEPJHL_OFFSET UNITYSDK_OFFSET(0x1458B4A0)
#define BMHMHFMOPIJ_MNHFCLKDONM_OFFSET UNITYSDK_OFFSET(0x1458B4B0)
#define BMHMHFMOPIJ_NALLEHMKACK_OFFSET UNITYSDK_OFFSET(0x1458B970)
#define BMHMHFMOPIJ__CTOR_OFFSET UNITYSDK_OFFSET(0x1458B350)

inline static constexpr unsigned int BMHMHFMOPIJ_TypeDefinitionIndex = 17659;

class BMHMHFMOPIJ : public ::System::Object
{
public:
	::AGPKFLMBECE PCKGGOHFLAO; // 0x10
	::MFMJJPPCBLI* GBBGOOHABJA; // 0x20
	::System::Int32 OKLFMEMCDPP; // 0x28
	::System::Int32 NBAJFODMIMC; // 0x2C
	::System::Int32 FIDJAFPMGJA; // 0x30
	::System::Int32 EEOCOGOFNHE; // 0x34
	::System::Byte IBBLKMJBGBE; // 0x38
	::System::Boolean _NHGDANABGNJ_k__BackingField; // 0x39
	::System::Byte FAENICJPIJI; // 0x3A
	::System::Byte _padding0[0x1];
	::System::Int32 KOOOAHEMLJC; // 0x3C

	::System::Void _ctor(::AGPKFLMBECE PHHDCIKMJBO, ::MFMJJPPCBLI* HCKFGMGHFLF)
	{
		return ((::System::Void(*)(::PVOID, ::AGPKFLMBECE, ::MFMJJPPCBLI*))((::PBYTE)hIl2Cpp + BMHMHFMOPIJ__CTOR_OFFSET))(this, PHHDCIKMJBO, HCKFGMGHFLF);
	}

	::System::Int32 KKEIONKEELK()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + BMHMHFMOPIJ_KKEIONKEELK_OFFSET))(this);
	}

	::System::Boolean LHFANFEPJHL()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + BMHMHFMOPIJ_LHFANFEPJHL_OFFSET))(this);
	}

	::System::Int32 MNHFCLKDONM()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + BMHMHFMOPIJ_MNHFCLKDONM_OFFSET))(this);
	}

	::System::Int32 KABLLHPPHGJ()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + BMHMHFMOPIJ_KABLLHPPHGJ_OFFSET))(this);
	}

	::System::Void HEJHAGHBFNO(::System::Boolean HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + BMHMHFMOPIJ_HEJHAGHBFNO_OFFSET))(this, HNKPIJBBEMN);
	}

	::System::Void DJOBENINBLG()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BMHMHFMOPIJ_DJOBENINBLG_OFFSET))(this);
	}

	::System::Int32 EMKKEDEKAJD()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + BMHMHFMOPIJ_EMKKEDEKAJD_OFFSET))(this);
	}

	::System::Int32 NALLEHMKACK()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + BMHMHFMOPIJ_NALLEHMKACK_OFFSET))(this);
	}
};
