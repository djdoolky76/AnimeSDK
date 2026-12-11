#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"

namespace System { class String; }

#define BA92473A08198F79_A3B2AC290CF6DAFE_OFFSET UNITYSDK_OFFSET(0xAC11460)
#define BA92473A08198F79_F50FA0F78711FA2F_OFFSET UNITYSDK_OFFSET(0xAC113F0)

inline static constexpr unsigned int BA92473A08198F79_TypeDefinitionIndex = 4520;

struct alignas(4) BA92473A08198F79
{
	::System::Boolean A28AE8E25EF04884; // 0x10

	::System::String* F50FA0F78711FA2F()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + BA92473A08198F79_F50FA0F78711FA2F_OFFSET))(this);
	}

	::System::String* A3B2AC290CF6DAFE()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + BA92473A08198F79_A3B2AC290CF6DAFE_OFFSET))(this);
	}
};
