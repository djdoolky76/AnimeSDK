#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/OBPBMLMHHIA.h"
#include "unitysdk/System/Object.h"

class MFMJJPPCBLI;

#define AKDDGBDGDIK_DJOBENINBLG_OFFSET UNITYSDK_OFFSET(0x14583DF0)
#define AKDDGBDGDIK_FFNPPDDNMOK_OFFSET UNITYSDK_OFFSET(0x145838D0)
#define AKDDGBDGDIK_GFODLNBEKIC_OFFSET UNITYSDK_OFFSET(0x14583A10)
#define AKDDGBDGDIK_HEJHAGHBFNO_OFFSET UNITYSDK_OFFSET(0x14583C90)
#define AKDDGBDGDIK_IDMLIJAGDCG_OFFSET UNITYSDK_OFFSET(0x14583B50)
#define AKDDGBDGDIK_LHFANFEPJHL_OFFSET UNITYSDK_OFFSET(0x14583CA0)
#define AKDDGBDGDIK_PHLGLDBDAEB_OFFSET UNITYSDK_OFFSET(0x14583CB0)
#define AKDDGBDGDIK__CTOR_OFFSET UNITYSDK_OFFSET(0x145838C0)

inline static constexpr unsigned int AKDDGBDGDIK_TypeDefinitionIndex = 11493;

class AKDDGBDGDIK : public ::System::Object
{
public:
	::OBPBMLMHHIA PCKGGOHFLAO; // 0x10
	::MFMJJPPCBLI* GBBGOOHABJA; // 0x20
	::System::Int32 BMILGDAFPLN; // 0x28
	::System::Int32 CJGIFEAHCLM; // 0x2C
	::System::Int32 KHEKFMFIJGO; // 0x30
	::System::Int32 MMFMPMMCLCA; // 0x34
	::System::Byte IBBLKMJBGBE; // 0x38
	::System::Byte FAENICJPIJI; // 0x39
	::System::Boolean _NHGDANABGNJ_k__BackingField; // 0x3A

	::System::Void _ctor(::OBPBMLMHHIA PHHDCIKMJBO, ::MFMJJPPCBLI* HCKFGMGHFLF)
	{
		return ((::System::Void(*)(::PVOID, ::OBPBMLMHHIA, ::MFMJJPPCBLI*))((::PBYTE)hIl2Cpp + AKDDGBDGDIK__CTOR_OFFSET))(this, PHHDCIKMJBO, HCKFGMGHFLF);
	}

	::System::Int32 FFNPPDDNMOK()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + AKDDGBDGDIK_FFNPPDDNMOK_OFFSET))(this);
	}

	::System::Int32 GFODLNBEKIC()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + AKDDGBDGDIK_GFODLNBEKIC_OFFSET))(this);
	}

	::System::Int32 IDMLIJAGDCG()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + AKDDGBDGDIK_IDMLIJAGDCG_OFFSET))(this);
	}

	::System::Void HEJHAGHBFNO(::System::Boolean HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + AKDDGBDGDIK_HEJHAGHBFNO_OFFSET))(this, HNKPIJBBEMN);
	}

	::System::Boolean LHFANFEPJHL()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + AKDDGBDGDIK_LHFANFEPJHL_OFFSET))(this);
	}

	::System::Int32 PHLGLDBDAEB()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + AKDDGBDGDIK_PHLGLDBDAEB_OFFSET))(this);
	}

	::System::Void DJOBENINBLG()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AKDDGBDGDIK_DJOBENINBLG_OFFSET))(this);
	}
};
