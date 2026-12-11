#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"

namespace System { class String; }

#define F57AF3957DF992C0_A3B2AC290CF6DAFE_OFFSET UNITYSDK_OFFSET(0xAD30610)
#define F57AF3957DF992C0_F50FA0F78711FA2F_OFFSET UNITYSDK_OFFSET(0xAD30750)

inline static constexpr unsigned int F57AF3957DF992C0_TypeDefinitionIndex = 5001;

struct alignas(4) F57AF3957DF992C0
{
	::System::Single E664BD8100CE59CC; // 0x10
	::System::Single F34907E81C50817A; // 0x14

	::System::String* A3B2AC290CF6DAFE()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + F57AF3957DF992C0_A3B2AC290CF6DAFE_OFFSET))(this);
	}

	::System::String* F50FA0F78711FA2F()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + F57AF3957DF992C0_F50FA0F78711FA2F_OFFSET))(this);
	}
};
