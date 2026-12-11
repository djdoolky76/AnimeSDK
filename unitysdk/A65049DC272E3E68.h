#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"

namespace System { class String; }

#define A65049DC272E3E68_A3B2AC290CF6DAFE_OFFSET UNITYSDK_OFFSET(0xB957600)
#define A65049DC272E3E68_F50FA0F78711FA2F_OFFSET UNITYSDK_OFFSET(0xB957720)

inline static constexpr unsigned int A65049DC272E3E68_TypeDefinitionIndex = 9529;

struct alignas(4) A65049DC272E3E68
{
	::System::Single A2B857A730E55F68; // 0x10

	::System::String* A3B2AC290CF6DAFE()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + A65049DC272E3E68_A3B2AC290CF6DAFE_OFFSET))(this);
	}

	::System::String* F50FA0F78711FA2F()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + A65049DC272E3E68_F50FA0F78711FA2F_OFFSET))(this);
	}
};
