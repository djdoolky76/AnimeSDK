#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class E876B814B21DB5C8;
namespace System { class String; }
namespace System::Collections::Generic { template <typename T> class List_1; }

#define EF3A372B23F295E6_F48A55E7535F84E3_OFFSET UNITYSDK_OFFSET(0xC2CF570)
#define EF3A372B23F295E6__CTOR_OFFSET UNITYSDK_OFFSET(0xC28DD50)

inline static constexpr unsigned int EF3A372B23F295E6_TypeDefinitionIndex = 12220;

class EF3A372B23F295E6 : public ::System::Object
{
public:
	::System::String* ADE16ED606CE9924; // 0x10
	::System::Collections::Generic::List_1<::E876B814B21DB5C8*>* E99B798F744190F9; // 0x18
	::System::String* ECA533A7A2D9C8F1; // 0x20
	::System::String* EF6B9026453676A9; // 0x28
	::System::Int32 F9CB2E85AB19D06A; // 0x30

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + EF3A372B23F295E6__CTOR_OFFSET))(this);
	}

	::System::Boolean F48A55E7535F84E3(::System::String* FBCE0294D880A5AA)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + EF3A372B23F295E6_F48A55E7535F84E3_OFFSET))(this, FBCE0294D880A5AA);
	}
};
