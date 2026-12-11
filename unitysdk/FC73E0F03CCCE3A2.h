#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"

namespace System { class String; }

#define FC73E0F03CCCE3A2_A3B2AC290CF6DAFE_OFFSET UNITYSDK_OFFSET(0xB07ED10)
#define FC73E0F03CCCE3A2_F50FA0F78711FA2F_OFFSET UNITYSDK_OFFSET(0xB07EE30)

inline static constexpr unsigned int FC73E0F03CCCE3A2_TypeDefinitionIndex = 6099;

struct alignas(4) FC73E0F03CCCE3A2
{
	::System::Single BAA9F6D64E7A2EC6; // 0x10

	::System::String* A3B2AC290CF6DAFE()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + FC73E0F03CCCE3A2_A3B2AC290CF6DAFE_OFFSET))(this);
	}

	::System::String* F50FA0F78711FA2F()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + FC73E0F03CCCE3A2_F50FA0F78711FA2F_OFFSET))(this);
	}
};
