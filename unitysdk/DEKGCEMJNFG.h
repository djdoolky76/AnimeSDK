#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"

namespace System { class String; }

#define DEKGCEMJNFG_EBKJDEOBNDN_OFFSET UNITYSDK_OFFSET(0x6FECB0)

inline static constexpr unsigned int DEKGCEMJNFG_TypeDefinitionIndex = 97729;

struct alignas(4) DEKGCEMJNFG
{
	::System::String* EBKJDEOBNDN()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + DEKGCEMJNFG_EBKJDEOBNDN_OFFSET))(this);
	}
};
