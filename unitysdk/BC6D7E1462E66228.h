#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"

namespace System { class String; }

#define BC6D7E1462E66228_EA62B4EC9334479A_OFFSET UNITYSDK_OFFSET(0xCE2A110)

inline static constexpr unsigned int BC6D7E1462E66228_TypeDefinitionIndex = 16433;

struct alignas(4) BC6D7E1462E66228
{
	::System::UInt64 FACD45542242DFC4; // 0x10
	::System::Int32 A49D34EC4D431153; // 0x18

	::System::String* EA62B4EC9334479A()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + BC6D7E1462E66228_EA62B4EC9334479A_OFFSET))(this);
	}
};
