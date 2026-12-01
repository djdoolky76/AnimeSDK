#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"

namespace System { class String; }

#define MFNBEIJBGAH_EBKJDEOBNDN_OFFSET UNITYSDK_OFFSET(0x928310)

inline static constexpr unsigned int MFNBEIJBGAH_TypeDefinitionIndex = 97758;

struct alignas(4) MFNBEIJBGAH
{
	::System::UInt32 POJLPCKLFDN; // 0x10
	::System::UInt32 AJPBKOLKLNG; // 0x14

	::System::String* EBKJDEOBNDN()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + MFNBEIJBGAH_EBKJDEOBNDN_OFFSET))(this);
	}
};
