#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"

namespace System { class String; }

#define GNGEEPAJJBN_EBKJDEOBNDN_OFFSET UNITYSDK_OFFSET(0x9828C0)

inline static constexpr unsigned int GNGEEPAJJBN_TypeDefinitionIndex = 97302;

struct alignas(4) GNGEEPAJJBN
{
	::System::Int32 NGGKEJBALNC; // 0x10
	::System::Boolean DDOFMIFNKNF; // 0x14

	::System::String* EBKJDEOBNDN()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + GNGEEPAJJBN_EBKJDEOBNDN_OFFSET))(this);
	}
};
