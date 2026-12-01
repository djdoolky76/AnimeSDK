#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"

namespace System { class String; }

#define JLMCELKBMGN_PIOJMKPFOEN_BAFJFFOCDAC_OFFSET UNITYSDK_OFFSET(0x7FC2E0)
#define JLMCELKBMGN_PIOJMKPFOEN_TOSTRING_OFFSET UNITYSDK_OFFSET(0x7FC2D0)

inline static constexpr unsigned int JLMCELKBMGN_PIOJMKPFOEN_TypeDefinitionIndex = 92674;

struct alignas(8) JLMCELKBMGN_PIOJMKPFOEN
{
	::System::String* GDNBCIDDGGF; // 0x10
	::System::Int32 KGFBJMINEJK; // 0x18
	::System::Int32 EKLIJGNMPFJ; // 0x1C

	::System::String* ToString()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + JLMCELKBMGN_PIOJMKPFOEN_TOSTRING_OFFSET))(this);
	}

	::System::String* BAFJFFOCDAC()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + JLMCELKBMGN_PIOJMKPFOEN_BAFJFFOCDAC_OFFSET))(this);
	}
};
