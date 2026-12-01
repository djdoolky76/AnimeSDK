#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"

namespace System { class String; }

#define JMPFNMJBLNI_EBKJDEOBNDN_OFFSET UNITYSDK_OFFSET(0x957320)
#define JMPFNMJBLNI__CTOR_OFFSET UNITYSDK_OFFSET(0x38C830)

inline static constexpr unsigned int JMPFNMJBLNI_TypeDefinitionIndex = 97503;

struct alignas(4) JMPFNMJBLNI
{
	::System::UInt32 MAIHFMOONFM; // 0x10

	::System::Void _ctor(::System::UInt32 HJCGMCBJIIM)
	{
		return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + JMPFNMJBLNI__CTOR_OFFSET))(this, HJCGMCBJIIM);
	}

	::System::String* EBKJDEOBNDN()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + JMPFNMJBLNI_EBKJDEOBNDN_OFFSET))(this);
	}
};
