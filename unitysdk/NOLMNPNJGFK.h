#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"

namespace System { class String; }

#define NOLMNPNJGFK_EBKJDEOBNDN_OFFSET UNITYSDK_OFFSET(0x96B360)

inline static constexpr unsigned int NOLMNPNJGFK_TypeDefinitionIndex = 97961;

struct alignas(4) NOLMNPNJGFK
{
	::System::String* EBKJDEOBNDN()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + NOLMNPNJGFK_EBKJDEOBNDN_OFFSET))(this);
	}
};
