#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class E46BCDFBADE86814_E204544C2BA4607E;
namespace System { class String; }

#define E46BCDFBADE86814_E1DE4C447B13A945_B69AB8F83E9BD267_OFFSET UNITYSDK_OFFSET(0xA96B8A0)
#define E46BCDFBADE86814_E1DE4C447B13A945__CTOR_OFFSET UNITYSDK_OFFSET(0xA96B890)

inline static constexpr unsigned int E46BCDFBADE86814_E1DE4C447B13A945_TypeDefinitionIndex = 3667;

class E46BCDFBADE86814_E1DE4C447B13A945 : public ::System::Object
{
public:
	::E46BCDFBADE86814_E204544C2BA4607E* E9A0623BF57EBCD1; // 0x10
	::System::String* E072C1C6AEFA83C0; // 0x18

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + E46BCDFBADE86814_E1DE4C447B13A945__CTOR_OFFSET))(this);
	}

	::System::Void B69AB8F83E9BD267(::System::Boolean AE613E727EE3A322, ::System::String* A09A51A467D3784E)
	{
		return ((::System::Void(*)(::PVOID, ::System::Boolean, ::System::String*))((::PBYTE)hIl2Cpp + E46BCDFBADE86814_E1DE4C447B13A945_B69AB8F83E9BD267_OFFSET))(this, AE613E727EE3A322, A09A51A467D3784E);
	}
};
