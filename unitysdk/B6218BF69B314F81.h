#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Attribute.h"

namespace System { class String; }

#define B6218BF69B314F81_F8272C83F065E2AA_OFFSET UNITYSDK_OFFSET(0xB90EA40)
#define B6218BF69B314F81__CTOR_OFFSET UNITYSDK_OFFSET(0xB90EA50)

inline static constexpr unsigned int B6218BF69B314F81_TypeDefinitionIndex = 9452;

class B6218BF69B314F81 : public ::System::Attribute
{
public:
	::System::String* B3C9D7579438DA10; // 0x10

	::System::Void _ctor(::System::String* E3E0D5C896D17636)
	{
		return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + B6218BF69B314F81__CTOR_OFFSET))(this, E3E0D5C896D17636);
	}

	::System::String* F8272C83F065E2AA()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + B6218BF69B314F81_F8272C83F065E2AA_OFFSET))(this);
	}
};
