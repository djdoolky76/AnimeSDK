#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"

namespace System { class String; }

#define GCAGGLPJPEH_EBKJDEOBNDN_OFFSET UNITYSDK_OFFSET(0x9E29A0)

inline static constexpr unsigned int GCAGGLPJPEH_TypeDefinitionIndex = 99054;

struct alignas(4) GCAGGLPJPEH
{
	::System::UInt32 HJCGMCBJIIM; // 0x10

	::System::String* EBKJDEOBNDN()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + GCAGGLPJPEH_EBKJDEOBNDN_OFFSET))(this);
	}
};
