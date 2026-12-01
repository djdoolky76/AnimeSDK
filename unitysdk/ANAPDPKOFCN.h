#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"

namespace System { class String; }

#define ANAPDPKOFCN_EBKJDEOBNDN_OFFSET UNITYSDK_OFFSET(0x9573F0)

inline static constexpr unsigned int ANAPDPKOFCN_TypeDefinitionIndex = 97382;

struct alignas(4) ANAPDPKOFCN
{
	::System::UInt32 KDOPDEOMNFP; // 0x10
	::System::Int32 LJLHBGJCFCK; // 0x14
	::System::Int32 NFOBFCELPFC; // 0x18

	::System::String* EBKJDEOBNDN()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + ANAPDPKOFCN_EBKJDEOBNDN_OFFSET))(this);
	}
};
