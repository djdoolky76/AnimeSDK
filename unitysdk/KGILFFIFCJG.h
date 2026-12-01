#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/AHKGELFIJHD.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/OHBJHLMCLKM.h"

namespace MoleMole { class UIInLevelMonsterHudWidgetController; }

#define KGILFFIFCJG__CTOR_OFFSET UNITYSDK_OFFSET(0x83D710)

inline static constexpr unsigned int KGILFFIFCJG_TypeDefinitionIndex = 56274;

struct alignas(8) KGILFFIFCJG
{
	::MoleMole::UIInLevelMonsterHudWidgetController* EGFCOHNOFNP; // 0x10
	::System::Int32 EJJIHOMJPGC; // 0x18
	::System::Boolean OCBKAGJIFII; // 0x1C
	::System::Boolean ONNPPCAJOAM; // 0x1D
	::System::Byte _padding0[0x2];
	::AHKGELFIJHD PCFCNBPBBFN; // 0x20
	::System::Single PHJMDAFLPPL; // 0x24
	::System::Int32 EFLJAJGEDEP; // 0x28
	::System::Boolean MPGIIBOJELH; // 0x2C

	::System::Void _ctor(::OHBJHLMCLKM& OFBPAKBGPOJ, ::System::Boolean AJFEGCIIIFK, ::AHKGELFIJHD FMPOIEBNLFK, ::System::Single MKGFMOECJJN, ::System::Int32 PEPMGFCEMMP, ::System::Boolean JAKPMONBELA, ::System::Boolean HHIIHJIIINB)
	{
		return ((::System::Void(*)(::PVOID, ::OHBJHLMCLKM&, ::System::Boolean, ::AHKGELFIJHD, ::System::Single, ::System::Int32, ::System::Boolean, ::System::Boolean))((::PBYTE)hIl2Cpp + KGILFFIFCJG__CTOR_OFFSET))(this, OFBPAKBGPOJ, AJFEGCIIIFK, FMPOIEBNLFK, MKGFMOECJJN, PEPMGFCEMMP, JAKPMONBELA, HHIIHJIIINB);
	}
};
