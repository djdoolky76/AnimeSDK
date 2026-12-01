#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"

namespace System { class String; }

#define LCHNAMBIFGB_EBKJDEOBNDN_OFFSET UNITYSDK_OFFSET(0xA35120)

inline static constexpr unsigned int LCHNAMBIFGB_TypeDefinitionIndex = 98873;

struct alignas(4) LCHNAMBIFGB
{
	::System::Boolean LLPEMAPKMPI; // 0x10
	::System::Byte _padding0[0x3];
	::System::UInt32 MAIHFMOONFM; // 0x14
	::System::Int32 HGFAFAFEFPM; // 0x18

	::System::String* EBKJDEOBNDN()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + LCHNAMBIFGB_EBKJDEOBNDN_OFFSET))(this);
	}
};
