#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"

namespace System { class String; }

#define BHKKNFFIOMF_EBKJDEOBNDN_OFFSET UNITYSDK_OFFSET(0x9524A0)

inline static constexpr unsigned int BHKKNFFIOMF_TypeDefinitionIndex = 97684;

struct alignas(4) BHKKNFFIOMF
{
	::System::UInt32 HJCGMCBJIIM; // 0x10
	::System::Single IHAACAGPFPB; // 0x14

	::System::String* EBKJDEOBNDN()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + BHKKNFFIOMF_EBKJDEOBNDN_OFFSET))(this);
	}
};
