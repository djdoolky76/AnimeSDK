#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Attribute.h"

namespace System { class String; }

#define F76DF0DE2C29545A__CTOR_OFFSET UNITYSDK_OFFSET(0x8C24C40)

inline static constexpr unsigned int F76DF0DE2C29545A_TypeDefinitionIndex = 2064;

class F76DF0DE2C29545A : public ::System::Attribute
{
public:
	::System::String* F001312809ED3B48; // 0x10

	::System::Void _ctor(::System::String* F001312809ED3B48)
	{
		return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + F76DF0DE2C29545A__CTOR_OFFSET))(this, F001312809ED3B48);
	}
};
