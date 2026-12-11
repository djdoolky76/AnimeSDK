#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Attribute.h"

namespace System { class String; }

#define E14C23AC107A50BE__CTOR_OFFSET UNITYSDK_OFFSET(0xB1F9F10)

inline static constexpr unsigned int E14C23AC107A50BE_TypeDefinitionIndex = 6681;

class E14C23AC107A50BE : public ::System::Attribute
{
public:
	::System::String* E6A1B01B2028FBBA; // 0x10

	::System::Void _ctor(::System::String* E6A1B01B2028FBBA)
	{
		return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + E14C23AC107A50BE__CTOR_OFFSET))(this, E6A1B01B2028FBBA);
	}
};
