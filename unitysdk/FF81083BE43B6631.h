#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"

namespace System { class String; }

#define FF81083BE43B6631_EA62B4EC9334479A_OFFSET UNITYSDK_OFFSET(0xC73AEB0)

inline static constexpr unsigned int FF81083BE43B6631_TypeDefinitionIndex = 14009;

struct alignas(4) FF81083BE43B6631
{
	::System::UInt64 A3DFFE34416F5618; // 0x10

	::System::String* EA62B4EC9334479A()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + FF81083BE43B6631_EA62B4EC9334479A_OFFSET))(this);
	}
};
