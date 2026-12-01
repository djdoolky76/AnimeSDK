#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"

namespace System { class String; }

#define HOBKKMAJKOF_EBKJDEOBNDN_OFFSET UNITYSDK_OFFSET(0x9580E0)

inline static constexpr unsigned int HOBKKMAJKOF_TypeDefinitionIndex = 98044;

struct alignas(4) HOBKKMAJKOF
{
	::System::UInt32 HGCENEDMJJO; // 0x10
	::System::UInt32 MEDPNBJCDLM; // 0x14
	::System::UInt32 ILPNFFCGJBH; // 0x18
	::System::UInt32 DNKEEOGCBPE; // 0x1C

	::System::String* EBKJDEOBNDN()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + HOBKKMAJKOF_EBKJDEOBNDN_OFFSET))(this);
	}
};
