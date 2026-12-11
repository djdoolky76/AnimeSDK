#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/miHoYo/HYG/ATL/ATLStateHint.h"

namespace System { class String; }

#define E6EF0A1D778D98FB_EA62B4EC9334479A_OFFSET UNITYSDK_OFFSET(0xD1E0F60)

inline static constexpr unsigned int E6EF0A1D778D98FB_TypeDefinitionIndex = 17581;

struct alignas(4) E6EF0A1D778D98FB
{
	::miHoYo::HYG::ATL::ATLStateHint FF63D2ABC94DF4BA; // 0x10
	::System::Int32 A49D34EC4D431153; // 0x38

	::System::String* EA62B4EC9334479A()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + E6EF0A1D778D98FB_EA62B4EC9334479A_OFFSET))(this);
	}
};
