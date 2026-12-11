#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"

namespace System { class String; }

#define B44D4E43D8C0DAEE_A3B2AC290CF6DAFE_OFFSET UNITYSDK_OFFSET(0xA84B870)
#define B44D4E43D8C0DAEE_F50FA0F78711FA2F_OFFSET UNITYSDK_OFFSET(0xA84B800)

inline static constexpr unsigned int B44D4E43D8C0DAEE_TypeDefinitionIndex = 3250;

struct alignas(4) B44D4E43D8C0DAEE
{
	::System::Single A55FF5CB39DA3752; // 0x10

	::System::String* F50FA0F78711FA2F()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + B44D4E43D8C0DAEE_F50FA0F78711FA2F_OFFSET))(this);
	}

	::System::String* A3B2AC290CF6DAFE()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + B44D4E43D8C0DAEE_A3B2AC290CF6DAFE_OFFSET))(this);
	}
};
