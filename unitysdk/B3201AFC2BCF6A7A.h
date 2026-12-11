#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/miHoYo/HYG/ATL/ATLStateHint.h"

namespace System { class String; }

#define B3201AFC2BCF6A7A_EA62B4EC9334479A_OFFSET UNITYSDK_OFFSET(0x8C5D7D0)

inline static constexpr unsigned int B3201AFC2BCF6A7A_TypeDefinitionIndex = 2156;

struct alignas(4) B3201AFC2BCF6A7A
{
	::miHoYo::HYG::ATL::ATLStateHint FF63D2ABC94DF4BA; // 0x10
	::System::Boolean FFABE3FF5CDF77ED; // 0x38

	::System::String* EA62B4EC9334479A()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + B3201AFC2BCF6A7A_EA62B4EC9334479A_OFFSET))(this);
	}
};
