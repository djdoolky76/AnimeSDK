#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"

namespace System { class String; }

#define IDFIFGMOHOB_EBKJDEOBNDN_OFFSET UNITYSDK_OFFSET(0x92E0E0)

inline static constexpr unsigned int IDFIFGMOHOB_TypeDefinitionIndex = 98084;

struct alignas(4) IDFIFGMOHOB
{
	::System::UInt32 MAIHFMOONFM; // 0x10

	::System::String* EBKJDEOBNDN()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + IDFIFGMOHOB_EBKJDEOBNDN_OFFSET))(this);
	}
};
