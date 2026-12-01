#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"

namespace System { class String; }

#define AKJENCJIOMK_EBKJDEOBNDN_OFFSET UNITYSDK_OFFSET(0x927BD0)

inline static constexpr unsigned int AKJENCJIOMK_TypeDefinitionIndex = 98011;

struct alignas(4) AKJENCJIOMK
{
	::System::UInt32 MAIHFMOONFM; // 0x10

	::System::String* EBKJDEOBNDN()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + AKJENCJIOMK_EBKJDEOBNDN_OFFSET))(this);
	}
};
