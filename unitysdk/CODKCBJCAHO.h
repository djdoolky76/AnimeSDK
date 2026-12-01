#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"

namespace System { class String; }

#define CODKCBJCAHO_EBKJDEOBNDN_OFFSET UNITYSDK_OFFSET(0xA168F0)

inline static constexpr unsigned int CODKCBJCAHO_TypeDefinitionIndex = 98992;

struct alignas(4) CODKCBJCAHO
{
	::System::UInt32 FGAGPHLBLPM; // 0x10
	::System::UInt32 HJCGMCBJIIM; // 0x14
	::System::Int32 CDCOKODIFGC; // 0x18

	::System::String* EBKJDEOBNDN()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + CODKCBJCAHO_EBKJDEOBNDN_OFFSET))(this);
	}
};
