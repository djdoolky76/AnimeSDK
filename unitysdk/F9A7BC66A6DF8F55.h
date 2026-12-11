#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Attribute.h"

namespace System { class String; }
namespace System { class Type; }

#define F9A7BC66A6DF8F55__CTOR_1_OFFSET UNITYSDK_OFFSET(0xA9CF110)
#define F9A7BC66A6DF8F55__CTOR_OFFSET UNITYSDK_OFFSET(0xA9CF100)

inline static constexpr unsigned int F9A7BC66A6DF8F55_TypeDefinitionIndex = 472;

class F9A7BC66A6DF8F55 : public ::System::Attribute
{
public:
	::System::String* E195662459BB85EA; // 0x10
	::System::Type* F001312809ED3B48; // 0x18

	::System::Void _ctor(::System::String* E195662459BB85EA)
	{
		return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + F9A7BC66A6DF8F55__CTOR_OFFSET))(this, E195662459BB85EA);
	}

	::System::Void _ctor_1(::System::Type* F001312809ED3B48)
	{
		return ((::System::Void(*)(::PVOID, ::System::Type*))((::PBYTE)hIl2Cpp + F9A7BC66A6DF8F55__CTOR_1_OFFSET))(this, F001312809ED3B48);
	}
};
