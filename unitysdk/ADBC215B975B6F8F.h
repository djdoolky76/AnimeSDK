#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"

namespace System { class String; }

#define ADBC215B975B6F8F_A3B2AC290CF6DAFE_OFFSET UNITYSDK_OFFSET(0xB902450)
#define ADBC215B975B6F8F_F50FA0F78711FA2F_OFFSET UNITYSDK_OFFSET(0xB9023E0)

inline static constexpr unsigned int ADBC215B975B6F8F_TypeDefinitionIndex = 9423;

struct alignas(4) ADBC215B975B6F8F
{
	::System::Single BAA9F6D64E7A2EC6; // 0x10

	::System::String* F50FA0F78711FA2F()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + ADBC215B975B6F8F_F50FA0F78711FA2F_OFFSET))(this);
	}

	::System::String* A3B2AC290CF6DAFE()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + ADBC215B975B6F8F_A3B2AC290CF6DAFE_OFFSET))(this);
	}
};
