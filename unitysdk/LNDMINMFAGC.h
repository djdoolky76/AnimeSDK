#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"

namespace System { class String; }

#define LNDMINMFAGC_EBKJDEOBNDN_OFFSET UNITYSDK_OFFSET(0x9877D0)

inline static constexpr unsigned int LNDMINMFAGC_TypeDefinitionIndex = 97366;

struct alignas(4) LNDMINMFAGC
{
	::System::UInt32 LLCIACPKFFN; // 0x10
	::System::Int32 FJLNMEOGBAE; // 0x14
	::System::Int32 AIFFPBHIMFK; // 0x18

	::System::String* EBKJDEOBNDN()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + LNDMINMFAGC_EBKJDEOBNDN_OFFSET))(this);
	}
};
