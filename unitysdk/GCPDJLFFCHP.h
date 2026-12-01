#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"

namespace System { class String; }

#define GCPDJLFFCHP_EBKJDEOBNDN_OFFSET UNITYSDK_OFFSET(0x96B0B0)

inline static constexpr unsigned int GCPDJLFFCHP_TypeDefinitionIndex = 97579;

struct alignas(4) GCPDJLFFCHP
{
	::System::UInt32 MAIHFMOONFM; // 0x10
	::System::UInt32 GDNLNMHIPEA; // 0x14

	::System::String* EBKJDEOBNDN()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + GCPDJLFFCHP_EBKJDEOBNDN_OFFSET))(this);
	}
};
