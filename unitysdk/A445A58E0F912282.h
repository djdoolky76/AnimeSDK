#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Attribute.h"

namespace System { class String; }

#define A445A58E0F912282__CTOR_1_OFFSET UNITYSDK_OFFSET(0x13D17D20)
#define A445A58E0F912282__CTOR_OFFSET UNITYSDK_OFFSET(0x13D17D10)

inline static constexpr unsigned int A445A58E0F912282_TypeDefinitionIndex = 59979;

class A445A58E0F912282 : public ::System::Attribute
{
public:
	::System::String* A63757BF9DEC58AB; // 0x10

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + A445A58E0F912282__CTOR_OFFSET))(this);
	}

	::System::Void _ctor_1(::System::String* E64D2DDA039EC4E3)
	{
		return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + A445A58E0F912282__CTOR_1_OFFSET))(this, E64D2DDA039EC4E3);
	}
};
