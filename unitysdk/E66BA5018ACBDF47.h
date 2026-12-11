#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/miHoYo/HYG/ATL/ATLStateHint.h"

namespace System { class String; }

#define E66BA5018ACBDF47_EA62B4EC9334479A_OFFSET UNITYSDK_OFFSET(0xD01D5A0)

inline static constexpr unsigned int E66BA5018ACBDF47_TypeDefinitionIndex = 1739;

struct alignas(4) E66BA5018ACBDF47
{
	::miHoYo::HYG::ATL::ATLStateHint FF63D2ABC94DF4BA; // 0x10
	::System::Single BDB1B0C2BB1F3569; // 0x38
	::System::Single E29EFD2335B6513F; // 0x3C
	::System::Boolean EBACC0890965C7F3; // 0x40

	::System::String* EA62B4EC9334479A()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + E66BA5018ACBDF47_EA62B4EC9334479A_OFFSET))(this);
	}
};
