#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"

namespace System { class String; }

#define NGJKBECKGIO__CTOR_OFFSET UNITYSDK_OFFSET(0x404ED0)

inline static constexpr unsigned int NGJKBECKGIO_TypeDefinitionIndex = 66034;

struct alignas(8) NGJKBECKGIO
{
	::System::UInt32 MAIHFMOONFM; // 0x10
	::System::Byte _padding0[0x4];
	::System::String* ENEANPMOIHD; // 0x18

	::System::Void _ctor(::System::UInt32 HJCGMCBJIIM, ::System::String* GJAIDBBKNBF)
	{
		return ((::System::Void(*)(::PVOID, ::System::UInt32, ::System::String*))((::PBYTE)hIl2Cpp + NGJKBECKGIO__CTOR_OFFSET))(this, HJCGMCBJIIM, GJAIDBBKNBF);
	}
};
