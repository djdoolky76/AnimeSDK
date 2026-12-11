#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"

namespace System { class String; }

#define FFC0BA9C06FB3C20_A3B2AC290CF6DAFE_OFFSET UNITYSDK_OFFSET(0xADA9560)
#define FFC0BA9C06FB3C20_F50FA0F78711FA2F_OFFSET UNITYSDK_OFFSET(0xADA94F0)

inline static constexpr unsigned int FFC0BA9C06FB3C20_TypeDefinitionIndex = 5175;

struct alignas(4) FFC0BA9C06FB3C20
{
	::System::Boolean E6B76E4E056B1DF3; // 0x10

	::System::String* F50FA0F78711FA2F()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + FFC0BA9C06FB3C20_F50FA0F78711FA2F_OFFSET))(this);
	}

	::System::String* A3B2AC290CF6DAFE()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + FFC0BA9C06FB3C20_A3B2AC290CF6DAFE_OFFSET))(this);
	}
};
