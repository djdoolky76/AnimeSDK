#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"

namespace System { class String; }

#define HPNHLPEENLD_EBKJDEOBNDN_OFFSET UNITYSDK_OFFSET(0xA21870)

inline static constexpr unsigned int HPNHLPEENLD_TypeDefinitionIndex = 99008;

struct alignas(4) HPNHLPEENLD
{
	::System::UInt32 HJCGMCBJIIM; // 0x10
	::System::Byte _padding0[0x4];
	::System::UInt64 ELOALDMDPBH; // 0x18

	::System::String* EBKJDEOBNDN()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + HPNHLPEENLD_EBKJDEOBNDN_OFFSET))(this);
	}
};
