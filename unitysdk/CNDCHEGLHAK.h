#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/MEOIJFEPELI.h"
#include "unitysdk/System/ValueType.h"

namespace System { class String; }

#define CNDCHEGLHAK_EBKJDEOBNDN_OFFSET UNITYSDK_OFFSET(0x927C90)

inline static constexpr unsigned int CNDCHEGLHAK_TypeDefinitionIndex = 97360;

struct alignas(4) CNDCHEGLHAK
{
	::System::UInt32 MAIHFMOONFM; // 0x10
	::MEOIJFEPELI LBDPCBPHJPL; // 0x14
	::System::Int32 NGDGDKNAKJH; // 0x18
	::System::Int32 GFNEKIMJPBP; // 0x1C

	::System::String* EBKJDEOBNDN()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + CNDCHEGLHAK_EBKJDEOBNDN_OFFSET))(this);
	}
};
