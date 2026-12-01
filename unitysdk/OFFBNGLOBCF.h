#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"

namespace System { class String; }

#define OFFBNGLOBCF_EBKJDEOBNDN_OFFSET UNITYSDK_OFFSET(0x957D00)

inline static constexpr unsigned int OFFBNGLOBCF_TypeDefinitionIndex = 98177;

struct alignas(4) OFFBNGLOBCF
{
	::System::UInt32 MAIHFMOONFM; // 0x10

	::System::String* EBKJDEOBNDN()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + OFFBNGLOBCF_EBKJDEOBNDN_OFFSET))(this);
	}
};
