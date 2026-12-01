#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"

namespace System { class String; }

#define JKDOEJGKNHO_EBKJDEOBNDN_OFFSET UNITYSDK_OFFSET(0x9E29F0)

inline static constexpr unsigned int JKDOEJGKNHO_TypeDefinitionIndex = 98838;

struct alignas(4) JKDOEJGKNHO
{
	::System::UInt32 HJCGMCBJIIM; // 0x10
	::System::Int32 PNAGLKNJAHI; // 0x14

	::System::String* EBKJDEOBNDN()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + JKDOEJGKNHO_EBKJDEOBNDN_OFFSET))(this);
	}
};
