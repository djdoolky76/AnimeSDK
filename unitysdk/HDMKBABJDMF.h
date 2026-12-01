#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"

namespace System { class String; }

#define HDMKBABJDMF_EBKJDEOBNDN_OFFSET UNITYSDK_OFFSET(0x991990)

inline static constexpr unsigned int HDMKBABJDMF_TypeDefinitionIndex = 98766;

struct alignas(4) HDMKBABJDMF
{
	::System::UInt32 MKBNOGBFFMD; // 0x10
	::System::UInt32 KDGLIEKCDJB; // 0x14
	::System::Int32 HNKPIJBBEMN; // 0x18
	::System::Boolean MENOKOFBMOC; // 0x1C

	::System::String* EBKJDEOBNDN()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + HDMKBABJDMF_EBKJDEOBNDN_OFFSET))(this);
	}
};
