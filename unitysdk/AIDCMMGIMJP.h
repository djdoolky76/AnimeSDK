#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"

namespace System { class String; }

#define AIDCMMGIMJP_EBKJDEOBNDN_OFFSET UNITYSDK_OFFSET(0x95A2B0)

inline static constexpr unsigned int AIDCMMGIMJP_TypeDefinitionIndex = 98197;

struct alignas(4) AIDCMMGIMJP
{
	::System::String* EBKJDEOBNDN()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + AIDCMMGIMJP_EBKJDEOBNDN_OFFSET))(this);
	}
};
