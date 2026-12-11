#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"

namespace System { class String; }

#define EF83AC394BCE9D7D_A3B2AC290CF6DAFE_OFFSET UNITYSDK_OFFSET(0xB9C4E90)
#define EF83AC394BCE9D7D_F50FA0F78711FA2F_OFFSET UNITYSDK_OFFSET(0xB9C4E20)

inline static constexpr unsigned int EF83AC394BCE9D7D_TypeDefinitionIndex = 1066;

struct alignas(4) EF83AC394BCE9D7D
{
	::System::Single AAF6C45F0A08AFF9; // 0x10

	::System::String* F50FA0F78711FA2F()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + EF83AC394BCE9D7D_F50FA0F78711FA2F_OFFSET))(this);
	}

	::System::String* A3B2AC290CF6DAFE()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + EF83AC394BCE9D7D_A3B2AC290CF6DAFE_OFFSET))(this);
	}
};
