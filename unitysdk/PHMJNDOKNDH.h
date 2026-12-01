#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/BFPGLOIDKNJ.h"
#include "unitysdk/System/ValueType.h"

namespace System { class String; }

#define PHMJNDOKNDH_EBKJDEOBNDN_OFFSET UNITYSDK_OFFSET(0x924E40)

inline static constexpr unsigned int PHMJNDOKNDH_TypeDefinitionIndex = 97990;

struct alignas(4) PHMJNDOKNDH
{
	::BFPGLOIDKNJ DFKKEBFPPIL; // 0x10
	::BFPGLOIDKNJ NBENIDDKOLJ; // 0x14

	::System::String* EBKJDEOBNDN()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PHMJNDOKNDH_EBKJDEOBNDN_OFFSET))(this);
	}
};
