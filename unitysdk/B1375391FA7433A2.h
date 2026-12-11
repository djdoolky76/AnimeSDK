#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"

namespace System { class String; }

#define B1375391FA7433A2_A3B2AC290CF6DAFE_OFFSET UNITYSDK_OFFSET(0xADBAC00)
#define B1375391FA7433A2_F50FA0F78711FA2F_OFFSET UNITYSDK_OFFSET(0xADBAB90)

inline static constexpr unsigned int B1375391FA7433A2_TypeDefinitionIndex = 5208;

struct alignas(4) B1375391FA7433A2
{
	::System::Single AAF6C45F0A08AFF9; // 0x10

	::System::String* F50FA0F78711FA2F()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + B1375391FA7433A2_F50FA0F78711FA2F_OFFSET))(this);
	}

	::System::String* A3B2AC290CF6DAFE()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + B1375391FA7433A2_A3B2AC290CF6DAFE_OFFSET))(this);
	}
};
