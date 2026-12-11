#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Attribute.h"

namespace System { class String; }
namespace System { class Type; }

#define A79AE25E525EE7A3__CTOR_OFFSET UNITYSDK_OFFSET(0xCBA4BD0)

inline static constexpr unsigned int A79AE25E525EE7A3_TypeDefinitionIndex = 15529;

class A79AE25E525EE7A3 : public ::System::Attribute
{
public:
	::System::String* BCE7ABB9696C7107; // 0x10
	::System::Type* F001312809ED3B48; // 0x18
	::System::String* A0DDD6321E07A3F2; // 0x20
	::System::Boolean B344730B46B470E2; // 0x28

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + A79AE25E525EE7A3__CTOR_OFFSET))(this);
	}
};
