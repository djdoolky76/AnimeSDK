#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"

namespace System { class String; }

#define NOHMINHHAEE_EBKJDEOBNDN_OFFSET UNITYSDK_OFFSET(0x928330)

inline static constexpr unsigned int NOHMINHHAEE_TypeDefinitionIndex = 97741;

struct alignas(4) NOHMINHHAEE
{
	::System::UInt32 HGCENEDMJJO; // 0x10

	::System::String* EBKJDEOBNDN()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + NOHMINHHAEE_EBKJDEOBNDN_OFFSET))(this);
	}
};
