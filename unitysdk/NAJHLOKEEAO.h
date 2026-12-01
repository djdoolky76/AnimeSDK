#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"

namespace System { class String; }

#define NAJHLOKEEAO_EBKJDEOBNDN_OFFSET UNITYSDK_OFFSET(0x98E190)

inline static constexpr unsigned int NAJHLOKEEAO_TypeDefinitionIndex = 97805;

struct alignas(4) NAJHLOKEEAO
{
	::System::String* EBKJDEOBNDN()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + NAJHLOKEEAO_EBKJDEOBNDN_OFFSET))(this);
	}
};
