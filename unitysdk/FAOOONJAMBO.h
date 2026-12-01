#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"

namespace System { class String; }

#define FAOOONJAMBO_EBKJDEOBNDN_OFFSET UNITYSDK_OFFSET(0xA16940)

inline static constexpr unsigned int FAOOONJAMBO_TypeDefinitionIndex = 99028;

struct alignas(4) FAOOONJAMBO
{
	::System::UInt32 MAIHFMOONFM; // 0x10
	::System::Byte _padding0[0x4];
	::System::UInt64 CCJBHJILJMF; // 0x18

	::System::String* EBKJDEOBNDN()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + FAOOONJAMBO_EBKJDEOBNDN_OFFSET))(this);
	}
};
