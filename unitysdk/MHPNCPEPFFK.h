#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/OBMCMPABCIB.h"
#include "unitysdk/System/Object.h"

class MFMJJPPCBLI;
namespace System { class String; }

#define MHPNCPEPFFK_DJOBENINBLG_OFFSET UNITYSDK_OFFSET(0x1D532050)
#define MHPNCPEPFFK_GFODLNBEKIC_OFFSET UNITYSDK_OFFSET(0x1D5323C0)
#define MHPNCPEPFFK_HEJHAGHBFNO_OFFSET UNITYSDK_OFFSET(0x1D532040)
#define MHPNCPEPFFK_IEJBFOOINIG_OFFSET UNITYSDK_OFFSET(0x1D532140)
#define MHPNCPEPFFK_INBKCINJLCD_OFFSET UNITYSDK_OFFSET(0x1D532510)
#define MHPNCPEPFFK_LHFANFEPJHL_OFFSET UNITYSDK_OFFSET(0x1D532500)
#define MHPNCPEPFFK_PHLGLDBDAEB_OFFSET UNITYSDK_OFFSET(0x1D532280)
#define MHPNCPEPFFK__CTOR_OFFSET UNITYSDK_OFFSET(0x1D532030)

inline static constexpr unsigned int MHPNCPEPFFK_TypeDefinitionIndex = 17154;

class MHPNCPEPFFK : public ::System::Object
{
public:
	::OBMCMPABCIB PCKGGOHFLAO; // 0x10
	::System::String* FGJOMABAONJ; // 0x20
	::MFMJJPPCBLI* GBBGOOHABJA; // 0x28
	::System::Int32 KHEKFMFIJGO; // 0x30
	::System::Byte FAENICJPIJI; // 0x34
	::System::Byte IBBLKMJBGBE; // 0x35
	::System::Boolean _NHGDANABGNJ_k__BackingField; // 0x36
	::System::Byte _padding0[0x1];
	::System::Int32 LIGPGPMHJHH; // 0x38
	::System::Int32 BMILGDAFPLN; // 0x3C

	::System::Void _ctor(::OBMCMPABCIB PHHDCIKMJBO, ::MFMJJPPCBLI* HCKFGMGHFLF)
	{
		return ((::System::Void(*)(::PVOID, ::OBMCMPABCIB, ::MFMJJPPCBLI*))((::PBYTE)hIl2Cpp + MHPNCPEPFFK__CTOR_OFFSET))(this, PHHDCIKMJBO, HCKFGMGHFLF);
	}

	::System::Void HEJHAGHBFNO(::System::Boolean HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + MHPNCPEPFFK_HEJHAGHBFNO_OFFSET))(this, HNKPIJBBEMN);
	}

	::System::Void DJOBENINBLG()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MHPNCPEPFFK_DJOBENINBLG_OFFSET))(this);
	}

	::System::Int32 IEJBFOOINIG()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MHPNCPEPFFK_IEJBFOOINIG_OFFSET))(this);
	}

	::System::Int32 PHLGLDBDAEB()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MHPNCPEPFFK_PHLGLDBDAEB_OFFSET))(this);
	}

	::System::Int32 GFODLNBEKIC()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MHPNCPEPFFK_GFODLNBEKIC_OFFSET))(this);
	}

	::System::Boolean LHFANFEPJHL()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MHPNCPEPFFK_LHFANFEPJHL_OFFSET))(this);
	}

	::System::String* INBKCINJLCD()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + MHPNCPEPFFK_INBKCINJLCD_OFFSET))(this);
	}
};
