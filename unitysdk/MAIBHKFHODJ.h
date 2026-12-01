#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"

namespace System { class String; }

#define MAIBHKFHODJ_EBKJDEOBNDN_OFFSET UNITYSDK_OFFSET(0xA12520)

inline static constexpr unsigned int MAIBHKFHODJ_TypeDefinitionIndex = 29896;

struct alignas(4) MAIBHKFHODJ
{
	::System::String* EBKJDEOBNDN()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + MAIBHKFHODJ_EBKJDEOBNDN_OFFSET))(this);
	}
};
