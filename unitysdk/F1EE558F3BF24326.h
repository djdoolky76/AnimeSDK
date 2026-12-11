#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"

namespace System { class String; }

#define F1EE558F3BF24326_A3B2AC290CF6DAFE_OFFSET UNITYSDK_OFFSET(0x8D1B150)
#define F1EE558F3BF24326_F50FA0F78711FA2F_OFFSET UNITYSDK_OFFSET(0x8D1B270)

inline static constexpr unsigned int F1EE558F3BF24326_TypeDefinitionIndex = 21017;

struct alignas(4) F1EE558F3BF24326
{
	::System::Single BAA9F6D64E7A2EC6; // 0x10

	::System::String* A3B2AC290CF6DAFE()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + F1EE558F3BF24326_A3B2AC290CF6DAFE_OFFSET))(this);
	}

	::System::String* F50FA0F78711FA2F()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + F1EE558F3BF24326_F50FA0F78711FA2F_OFFSET))(this);
	}
};
