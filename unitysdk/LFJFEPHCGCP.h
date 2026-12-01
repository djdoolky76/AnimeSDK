#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"

namespace System { class String; }

#define LFJFEPHCGCP_EBKJDEOBNDN_OFFSET UNITYSDK_OFFSET(0x9EB930)

inline static constexpr unsigned int LFJFEPHCGCP_TypeDefinitionIndex = 98937;

struct alignas(4) LFJFEPHCGCP
{
	::System::String* EBKJDEOBNDN()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + LFJFEPHCGCP_EBKJDEOBNDN_OFFSET))(this);
	}
};
