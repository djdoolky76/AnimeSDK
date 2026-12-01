#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FOACGFGCIBF.h"
#include "unitysdk/System/ValueType.h"

namespace System { class String; }

#define GNDGLKCEIGK_EBKJDEOBNDN_OFFSET UNITYSDK_OFFSET(0x9525F0)

inline static constexpr unsigned int GNDGLKCEIGK_TypeDefinitionIndex = 97810;

struct alignas(4) GNDGLKCEIGK
{
	::System::Int32 KDOPDEOMNFP; // 0x10
	::FOACGFGCIBF LOGFCPHFHFF; // 0x14

	::System::String* EBKJDEOBNDN()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + GNDGLKCEIGK_EBKJDEOBNDN_OFFSET))(this);
	}
};
