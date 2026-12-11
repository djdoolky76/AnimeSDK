#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Attribute.h"

namespace System { class String; }

#define A9FC9FD4A3F184E6_A345865C584650BD_OFFSET UNITYSDK_OFFSET(0x13D17A70)
#define A9FC9FD4A3F184E6_EB46F6DEE622017A_OFFSET UNITYSDK_OFFSET(0x13D17A80)
#define A9FC9FD4A3F184E6__CTOR_OFFSET UNITYSDK_OFFSET(0x13D17A90)

inline static constexpr unsigned int A9FC9FD4A3F184E6_TypeDefinitionIndex = 59971;

class A9FC9FD4A3F184E6 : public ::System::Attribute
{
public:
	::System::String* EDC76343B9E44C4A; // 0x10
	::System::String* F309EDA0D6B888A8; // 0x18
	::System::Boolean B0D13499B6781EB7; // 0x20
	::System::Boolean BD82BEFA12CC063D; // 0x21
	::System::Boolean B9F922BDCBD29300; // 0x22
	::System::Boolean AF8F1B79DF84A255; // 0x23
	::System::Boolean F48384EB96064B0F; // 0x24
	::System::Boolean F2402909950A9660; // 0x25

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + A9FC9FD4A3F184E6__CTOR_OFFSET))(this);
	}

	::System::Void A345865C584650BD(::System::Boolean E195662459BB85EA)
	{
		return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + A9FC9FD4A3F184E6_A345865C584650BD_OFFSET))(this, E195662459BB85EA);
	}

	::System::Boolean EB46F6DEE622017A()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + A9FC9FD4A3F184E6_EB46F6DEE622017A_OFFSET))(this);
	}
};
