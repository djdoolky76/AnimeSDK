#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"

namespace System { class String; }

#define PCEFKEBLFMI_EBKJDEOBNDN_OFFSET UNITYSDK_OFFSET(0x987150)

inline static constexpr unsigned int PCEFKEBLFMI_TypeDefinitionIndex = 98780;

struct alignas(4) PCEFKEBLFMI
{
	::System::UInt32 KDGLIEKCDJB; // 0x10
	::System::Single DMMPADOLLIC; // 0x14
	::System::Int32 NGLHPGHIAAK; // 0x18

	::System::String* EBKJDEOBNDN()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PCEFKEBLFMI_EBKJDEOBNDN_OFFSET))(this);
	}
};
