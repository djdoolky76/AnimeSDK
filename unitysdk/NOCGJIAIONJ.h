#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/GBJCCHAOMEG.h"
#include "unitysdk/System/ValueType.h"

namespace System { class String; }

#define NOCGJIAIONJ_EBKJDEOBNDN_OFFSET UNITYSDK_OFFSET(0x928320)

inline static constexpr unsigned int NOCGJIAIONJ_TypeDefinitionIndex = 97260;

struct alignas(4) NOCGJIAIONJ
{
	::System::UInt32 MAIHFMOONFM; // 0x10
	::GBJCCHAOMEG LBDPCBPHJPL; // 0x14
	::System::Single NGDGDKNAKJH; // 0x18
	::System::Single GFNEKIMJPBP; // 0x1C

	::System::String* EBKJDEOBNDN()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + NOCGJIAIONJ_EBKJDEOBNDN_OFFSET))(this);
	}
};
