#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"

class HPJKMAGHPPF;
namespace System { class String; }

#define OJDBBNMGGJH_BAFJFFOCDAC_OFFSET UNITYSDK_OFFSET(0x7A4310)
#define OJDBBNMGGJH_TOSTRING_OFFSET UNITYSDK_OFFSET(0x7A4300)

inline static constexpr unsigned int OJDBBNMGGJH_TypeDefinitionIndex = 49651;

struct alignas(8) OJDBBNMGGJH
{
	::System::String* KILDDMOILOJ; // 0x10
	::HPJKMAGHPPF* EIJMELNGFHJ; // 0x18
	::System::Int32 BFCMANCIILK; // 0x20
	::System::Int32 MKJOAMEOIFC; // 0x24
	::System::Int32 EIJLFALHGBG; // 0x28

	::System::String* ToString()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + OJDBBNMGGJH_TOSTRING_OFFSET))(this);
	}

	::System::String* BAFJFFOCDAC()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + OJDBBNMGGJH_BAFJFFOCDAC_OFFSET))(this);
	}
};
