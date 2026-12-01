#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/KEBIJBKBEOI.h"
#include "unitysdk/System/Object.h"

class MFMJJPPCBLI;
namespace System { class String; }

#define EJFFCHOJJMG_DGNINLLJOIJ_OFFSET UNITYSDK_OFFSET(0x18626540)
#define EJFFCHOJJMG_DJOBENINBLG_OFFSET UNITYSDK_OFFSET(0x18626450)
#define EJFFCHOJJMG_HEJHAGHBFNO_OFFSET UNITYSDK_OFFSET(0x186262F0)
#define EJFFCHOJJMG_JLMBCGOPDLK_OFFSET UNITYSDK_OFFSET(0x18626310)
#define EJFFCHOJJMG_LCHFEJBIEJB_OFFSET UNITYSDK_OFFSET(0x18626680)
#define EJFFCHOJJMG_LHFANFEPJHL_OFFSET UNITYSDK_OFFSET(0x18626300)
#define EJFFCHOJJMG__CTOR_OFFSET UNITYSDK_OFFSET(0x186262E0)

inline static constexpr unsigned int EJFFCHOJJMG_TypeDefinitionIndex = 13387;

class EJFFCHOJJMG : public ::System::Object
{
public:
	::KEBIJBKBEOI PCKGGOHFLAO; // 0x10
	::System::String* CCGBEHCKJFF; // 0x20
	::MFMJJPPCBLI* GBBGOOHABJA; // 0x28
	::System::Int32 JENOMDKDAEJ; // 0x30
	::System::Int32 MDDCIEGJJAC; // 0x34
	::System::Int32 NJGNEOKJABJ; // 0x38
	::System::Boolean _NHGDANABGNJ_k__BackingField; // 0x3C
	::System::Byte FAENICJPIJI; // 0x3D
	::System::Byte IBBLKMJBGBE; // 0x3E
	::System::Byte NALJFKDIGOE; // 0x3F
	::System::Int32 IDCHFAHEAAD; // 0x40
	::System::Int32 FGMCEFNPLOH; // 0x44
	::System::Int32 DMICLBJNHCO; // 0x48
	::System::Int32 CEDJDHBPENA; // 0x4C
	::System::Int32 KMMGDDMKDOF; // 0x50

	::System::Void _ctor(::KEBIJBKBEOI PHHDCIKMJBO, ::MFMJJPPCBLI* HCKFGMGHFLF)
	{
		return ((::System::Void(*)(::PVOID, ::KEBIJBKBEOI, ::MFMJJPPCBLI*))((::PBYTE)hIl2Cpp + EJFFCHOJJMG__CTOR_OFFSET))(this, PHHDCIKMJBO, HCKFGMGHFLF);
	}

	::System::Void HEJHAGHBFNO(::System::Boolean HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + EJFFCHOJJMG_HEJHAGHBFNO_OFFSET))(this, HNKPIJBBEMN);
	}

	::System::Boolean LHFANFEPJHL()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + EJFFCHOJJMG_LHFANFEPJHL_OFFSET))(this);
	}

	::System::Int32 JLMBCGOPDLK()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + EJFFCHOJJMG_JLMBCGOPDLK_OFFSET))(this);
	}

	::System::Void DJOBENINBLG()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + EJFFCHOJJMG_DJOBENINBLG_OFFSET))(this);
	}

	::System::Int32 DGNINLLJOIJ()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + EJFFCHOJJMG_DGNINLLJOIJ_OFFSET))(this);
	}

	::System::Int32 LCHFEJBIEJB()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + EJFFCHOJJMG_LCHFEJBIEJB_OFFSET))(this);
	}
};
