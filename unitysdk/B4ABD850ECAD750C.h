#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"

namespace System { class String; }

#define B4ABD850ECAD750C_A3B2AC290CF6DAFE_OFFSET UNITYSDK_OFFSET(0xAB2A000)
#define B4ABD850ECAD750C_F50FA0F78711FA2F_OFFSET UNITYSDK_OFFSET(0xAB2A120)

inline static constexpr unsigned int B4ABD850ECAD750C_TypeDefinitionIndex = 4159;

struct alignas(4) B4ABD850ECAD750C
{
	::System::Single E3322E07C2B6B55C; // 0x10

	::System::String* A3B2AC290CF6DAFE()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + B4ABD850ECAD750C_A3B2AC290CF6DAFE_OFFSET))(this);
	}

	::System::String* F50FA0F78711FA2F()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + B4ABD850ECAD750C_F50FA0F78711FA2F_OFFSET))(this);
	}
};
