#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"

namespace System { class String; }

#define B4FAC54A1B61F0D5_A3B2AC290CF6DAFE_OFFSET UNITYSDK_OFFSET(0x8E4F0B0)
#define B4FAC54A1B61F0D5_F50FA0F78711FA2F_OFFSET UNITYSDK_OFFSET(0x8E4F040)

inline static constexpr unsigned int B4FAC54A1B61F0D5_TypeDefinitionIndex = 21512;

struct alignas(4) B4FAC54A1B61F0D5
{
	::System::Single F5E974121A1BE4DD; // 0x10

	::System::String* F50FA0F78711FA2F()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + B4FAC54A1B61F0D5_F50FA0F78711FA2F_OFFSET))(this);
	}

	::System::String* A3B2AC290CF6DAFE()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + B4FAC54A1B61F0D5_A3B2AC290CF6DAFE_OFFSET))(this);
	}
};
