#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"

namespace System { class String; }

#define E747839D8EFE21F3_A3B2AC290CF6DAFE_OFFSET UNITYSDK_OFFSET(0xAC52430)
#define E747839D8EFE21F3_F50FA0F78711FA2F_OFFSET UNITYSDK_OFFSET(0xAC52550)

inline static constexpr unsigned int E747839D8EFE21F3_TypeDefinitionIndex = 4645;

struct alignas(4) E747839D8EFE21F3
{
	::System::Single EF3A31DE27326EBC; // 0x10

	::System::String* A3B2AC290CF6DAFE()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + E747839D8EFE21F3_A3B2AC290CF6DAFE_OFFSET))(this);
	}

	::System::String* F50FA0F78711FA2F()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + E747839D8EFE21F3_F50FA0F78711FA2F_OFFSET))(this);
	}
};
