#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"

#define PEBPIKHFHMI_LLJAEMPKFNF__CTOR_OFFSET UNITYSDK_OFFSET(0x42C020)

inline static constexpr unsigned int PEBPIKHFHMI_LLJAEMPKFNF_TypeDefinitionIndex = 85784;

struct alignas(4) PEBPIKHFHMI_LLJAEMPKFNF
{
	::System::Single LJPEEOLFBDJ; // 0x10
	::System::Single ENHAGBINNFN; // 0x14

	::System::Void _ctor(::System::Single LHPBAGCFALE, ::System::Single HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::System::Single, ::System::Single))((::PBYTE)hIl2Cpp + PEBPIKHFHMI_LLJAEMPKFNF__CTOR_OFFSET))(this, LHPBAGCFALE, HNKPIJBBEMN);
	}
};
