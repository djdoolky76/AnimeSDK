#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"

namespace System { class String; }

#define KCFHCNJJMIB_EBKJDEOBNDN_OFFSET UNITYSDK_OFFSET(0xA37930)

inline static constexpr unsigned int KCFHCNJJMIB_TypeDefinitionIndex = 98929;

struct alignas(4) KCFHCNJJMIB
{
	::System::UInt32 HJCGMCBJIIM; // 0x10

	::System::String* EBKJDEOBNDN()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + KCFHCNJJMIB_EBKJDEOBNDN_OFFSET))(this);
	}
};
