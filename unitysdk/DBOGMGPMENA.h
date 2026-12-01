#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"

namespace System { class String; }

#define DBOGMGPMENA_EBKJDEOBNDN_OFFSET UNITYSDK_OFFSET(0x6FECA0)

inline static constexpr unsigned int DBOGMGPMENA_TypeDefinitionIndex = 97396;

struct alignas(4) DBOGMGPMENA
{
	::System::UInt32 MAIHFMOONFM; // 0x10
	::System::UInt32 GDNLNMHIPEA; // 0x14

	::System::String* EBKJDEOBNDN()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + DBOGMGPMENA_EBKJDEOBNDN_OFFSET))(this);
	}
};
