#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"

namespace System { class String; }

#define JGKHHOLFONB_EBKJDEOBNDN_OFFSET UNITYSDK_OFFSET(0x987650)

inline static constexpr unsigned int JGKHHOLFONB_TypeDefinitionIndex = 97313;

struct alignas(4) JGKHHOLFONB
{
	::System::UInt32 MIOKEMDANBJ; // 0x10
	::System::UInt32 AJPBKOLKLNG; // 0x14
	::System::Int32 GDNLNMHIPEA; // 0x18
	::System::Int32 NHFHGAKFHJA; // 0x1C

	::System::String* EBKJDEOBNDN()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + JGKHHOLFONB_EBKJDEOBNDN_OFFSET))(this);
	}
};
