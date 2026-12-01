#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"

namespace MoleMole { class UIInLevelMonsterHudWidgetController; }

#define OHBJHLMCLKM__CTOR_OFFSET UNITYSDK_OFFSET(0x78C710)

inline static constexpr unsigned int OHBJHLMCLKM_TypeDefinitionIndex = 73221;

struct alignas(8) OHBJHLMCLKM
{
	::System::Boolean HCDKEPJOKDM; // 0x10
	::System::Byte _padding0[0x7];
	::MoleMole::UIInLevelMonsterHudWidgetController* EGFCOHNOFNP; // 0x18
	::System::Int32 EJJIHOMJPGC; // 0x20

	::System::Void _ctor(::MoleMole::UIInLevelMonsterHudWidgetController* KDGLIEKCDJB)
	{
		return ((::System::Void(*)(::PVOID, ::MoleMole::UIInLevelMonsterHudWidgetController*))((::PBYTE)hIl2Cpp + OHBJHLMCLKM__CTOR_OFFSET))(this, KDGLIEKCDJB);
	}
};
