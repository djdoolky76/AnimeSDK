#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System { class String; }

#define F0C2553D755B6EFC_A9FEF31F4B933236_F7BBB46156606624_OFFSET UNITYSDK_OFFSET(0x730ADE0)
#define F0C2553D755B6EFC_A9FEF31F4B933236__CCTOR_OFFSET UNITYSDK_OFFSET(0x730AF10)
#define F0C2553D755B6EFC_A9FEF31F4B933236__CTOR_OFFSET UNITYSDK_OFFSET(0x730AF00)

inline static constexpr unsigned int F0C2553D755B6EFC_A9FEF31F4B933236_TypeDefinitionIndex = 27106;

class F0C2553D755B6EFC_A9FEF31F4B933236 : public ::System::Object
{
public:
	static ::F0C2553D755B6EFC_A9FEF31F4B933236** StaticGet_F8D7A7D9B4CE8287()
	{
		return (::F0C2553D755B6EFC_A9FEF31F4B933236**)Il2CppClass::FromTypeDefinitionIndex(F0C2553D755B6EFC_A9FEF31F4B933236_TypeDefinitionIndex)->GetStaticField(0x1DC80, 2);
	}

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + F0C2553D755B6EFC_A9FEF31F4B933236__CTOR_OFFSET))(this);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + F0C2553D755B6EFC_A9FEF31F4B933236__CCTOR_OFFSET))();
	}

	::System::Int32 F7BBB46156606624(::System::String* BF834F5665C88EA2, ::System::String* E127E220E7FA5ED0)
	{
		return ((::System::Int32(*)(::PVOID, ::System::String*, ::System::String*))((::PBYTE)hIl2Cpp + F0C2553D755B6EFC_A9FEF31F4B933236_F7BBB46156606624_OFFSET))(this, BF834F5665C88EA2, E127E220E7FA5ED0);
	}
};
