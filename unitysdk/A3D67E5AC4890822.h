#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"

namespace System { class String; }

#define A3D67E5AC4890822_A3B2AC290CF6DAFE_OFFSET UNITYSDK_OFFSET(0x9F65280)
#define A3D67E5AC4890822_F50FA0F78711FA2F_OFFSET UNITYSDK_OFFSET(0x9F653C0)

inline static constexpr unsigned int A3D67E5AC4890822_TypeDefinitionIndex = 23522;

struct alignas(4) A3D67E5AC4890822
{
	::System::Single EFF1A49B2A0B062F; // 0x10
	::System::Boolean E5800D9407A2D9A2; // 0x14

	::System::String* A3B2AC290CF6DAFE()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + A3D67E5AC4890822_A3B2AC290CF6DAFE_OFFSET))(this);
	}

	::System::String* F50FA0F78711FA2F()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + A3D67E5AC4890822_F50FA0F78711FA2F_OFFSET))(this);
	}
};
