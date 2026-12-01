#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"

namespace System { class String; }

#define GDEGCDGKJFJ_EBKJDEOBNDN_OFFSET UNITYSDK_OFFSET(0x987630)

inline static constexpr unsigned int GDEGCDGKJFJ_TypeDefinitionIndex = 97771;

struct alignas(4) GDEGCDGKJFJ
{
	::System::UInt32 POJLPCKLFDN; // 0x10
	::System::UInt32 FONHKCHEILP; // 0x14

	::System::String* EBKJDEOBNDN()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + GDEGCDGKJFJ_EBKJDEOBNDN_OFFSET))(this);
	}
};
