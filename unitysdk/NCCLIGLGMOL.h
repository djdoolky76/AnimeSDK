#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"

namespace System { class String; }

#define NCCLIGLGMOL_EBKJDEOBNDN_OFFSET UNITYSDK_OFFSET(0x98E1E0)

inline static constexpr unsigned int NCCLIGLGMOL_TypeDefinitionIndex = 98001;

struct alignas(4) NCCLIGLGMOL
{
	::System::UInt32 HGCENEDMJJO; // 0x10

	::System::String* EBKJDEOBNDN()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + NCCLIGLGMOL_EBKJDEOBNDN_OFFSET))(this);
	}
};
