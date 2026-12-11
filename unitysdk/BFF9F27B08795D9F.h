#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FF0E4AE0AEEADB05.h"
#include "unitysdk/System/ValueType.h"

namespace System { class String; }

#define BFF9F27B08795D9F_A3B2AC290CF6DAFE_OFFSET UNITYSDK_OFFSET(0xA72FF40)
#define BFF9F27B08795D9F_F50FA0F78711FA2F_OFFSET UNITYSDK_OFFSET(0xA730290)

inline static constexpr unsigned int BFF9F27B08795D9F_TypeDefinitionIndex = 25934;

struct alignas(4) BFF9F27B08795D9F
{
	::FF0E4AE0AEEADB05 EB0FC1D02AB6C4D4; // 0x10
	::System::Single AF921BB3D2D0DAA9; // 0x38

	::System::String* A3B2AC290CF6DAFE()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + BFF9F27B08795D9F_A3B2AC290CF6DAFE_OFFSET))(this);
	}

	::System::String* F50FA0F78711FA2F()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + BFF9F27B08795D9F_F50FA0F78711FA2F_OFFSET))(this);
	}
};
