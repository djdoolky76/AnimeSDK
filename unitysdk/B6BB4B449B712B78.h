#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"

namespace System { class String; }

#define B6BB4B449B712B78_A3B2AC290CF6DAFE_OFFSET UNITYSDK_OFFSET(0xB9F4B60)
#define B6BB4B449B712B78_F50FA0F78711FA2F_OFFSET UNITYSDK_OFFSET(0xB9F4C70)

inline static constexpr unsigned int B6BB4B449B712B78_TypeDefinitionIndex = 1147;

struct alignas(4) B6BB4B449B712B78
{
	::System::Int32 A49D34EC4D431153; // 0x10

	::System::String* A3B2AC290CF6DAFE()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + B6BB4B449B712B78_A3B2AC290CF6DAFE_OFFSET))(this);
	}

	::System::String* F50FA0F78711FA2F()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + B6BB4B449B712B78_F50FA0F78711FA2F_OFFSET))(this);
	}
};
