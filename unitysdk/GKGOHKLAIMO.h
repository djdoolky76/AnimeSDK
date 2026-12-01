#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"

namespace System { class String; }

#define GKGOHKLAIMO_EBKJDEOBNDN_OFFSET UNITYSDK_OFFSET(0x9834F0)

inline static constexpr unsigned int GKGOHKLAIMO_TypeDefinitionIndex = 98907;

struct alignas(4) GKGOHKLAIMO
{
	::System::UInt64 OKNMDPAAKGK; // 0x10
	::System::Boolean DHFMKNPLFGP; // 0x18

	::System::String* EBKJDEOBNDN()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + GKGOHKLAIMO_EBKJDEOBNDN_OFFSET))(this);
	}
};
