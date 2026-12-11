#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"

namespace System { class String; }

#define FA43B302A73D6839_A3B2AC290CF6DAFE_OFFSET UNITYSDK_OFFSET(0xA6E88B0)
#define FA43B302A73D6839_F50FA0F78711FA2F_OFFSET UNITYSDK_OFFSET(0xA6E8840)

inline static constexpr unsigned int FA43B302A73D6839_TypeDefinitionIndex = 25754;

struct alignas(4) FA43B302A73D6839
{
	::System::Boolean BA5E8751B02DB2DA; // 0x10

	::System::String* F50FA0F78711FA2F()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + FA43B302A73D6839_F50FA0F78711FA2F_OFFSET))(this);
	}

	::System::String* A3B2AC290CF6DAFE()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + FA43B302A73D6839_A3B2AC290CF6DAFE_OFFSET))(this);
	}
};
