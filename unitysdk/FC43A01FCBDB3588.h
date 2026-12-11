#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"

namespace System { class String; }

#define FC43A01FCBDB3588_A3B2AC290CF6DAFE_OFFSET UNITYSDK_OFFSET(0xC08E520)
#define FC43A01FCBDB3588_F50FA0F78711FA2F_OFFSET UNITYSDK_OFFSET(0xC08E4B0)

inline static constexpr unsigned int FC43A01FCBDB3588_TypeDefinitionIndex = 11439;

struct alignas(4) FC43A01FCBDB3588
{
	::System::Single FD358CE667466C93; // 0x10

	::System::String* F50FA0F78711FA2F()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + FC43A01FCBDB3588_F50FA0F78711FA2F_OFFSET))(this);
	}

	::System::String* A3B2AC290CF6DAFE()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + FC43A01FCBDB3588_A3B2AC290CF6DAFE_OFFSET))(this);
	}
};
