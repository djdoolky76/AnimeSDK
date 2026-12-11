#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Attribute.h"

namespace System { class String; }

#define E697C54771926312__CTOR_OFFSET UNITYSDK_OFFSET(0xD9A1460)

inline static constexpr unsigned int E697C54771926312_TypeDefinitionIndex = 61111;

class E697C54771926312 : public ::System::Attribute
{
public:
	::System::String* FC0035E93CA39D72; // 0x10

	::System::Void _ctor(::System::String* FC0035E93CA39D72)
	{
		return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + E697C54771926312__CTOR_OFFSET))(this, FC0035E93CA39D72);
	}
};
