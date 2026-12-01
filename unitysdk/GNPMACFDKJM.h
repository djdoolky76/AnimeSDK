#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"

namespace System { class String; }

#define GNPMACFDKJM_EBKJDEOBNDN_OFFSET UNITYSDK_OFFSET(0x9828D0)

inline static constexpr unsigned int GNPMACFDKJM_TypeDefinitionIndex = 97904;

struct alignas(4) GNPMACFDKJM
{
	::System::UInt32 JDJHONKJOHM; // 0x10
	::System::Int32 LJLHBGJCFCK; // 0x14

	::System::String* EBKJDEOBNDN()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + GNPMACFDKJM_EBKJDEOBNDN_OFFSET))(this);
	}
};
