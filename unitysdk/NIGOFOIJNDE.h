#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"

namespace System { class String; }

#define NIGOFOIJNDE_EBKJDEOBNDN_OFFSET UNITYSDK_OFFSET(0x98E1F0)

inline static constexpr unsigned int NIGOFOIJNDE_TypeDefinitionIndex = 98046;

struct alignas(4) NIGOFOIJNDE
{
	::System::UInt32 HJCGMCBJIIM; // 0x10
	::System::Int32 FJGFMJKEHIA; // 0x14

	::System::String* EBKJDEOBNDN()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + NIGOFOIJNDE_EBKJDEOBNDN_OFFSET))(this);
	}
};
