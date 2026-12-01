#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"

namespace System { class String; }

#define NCHBJBDENMP_EBKJDEOBNDN_OFFSET UNITYSDK_OFFSET(0x924E30)

inline static constexpr unsigned int NCHBJBDENMP_TypeDefinitionIndex = 97641;

struct alignas(4) NCHBJBDENMP
{
	::System::UInt32 KDOPDEOMNFP; // 0x10

	::System::String* EBKJDEOBNDN()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + NCHBJBDENMP_EBKJDEOBNDN_OFFSET))(this);
	}
};
