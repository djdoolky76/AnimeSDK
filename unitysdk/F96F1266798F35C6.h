#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace UnityEngine { class Material; }

#define F96F1266798F35C6_B0FB2A63D81A0F08_OFFSET UNITYSDK_OFFSET(0xA322E20)
#define F96F1266798F35C6_B9EA1A088715B80A_OFFSET UNITYSDK_OFFSET(0xA322CC0)

inline static constexpr unsigned int F96F1266798F35C6_TypeDefinitionIndex = 24583;

class F96F1266798F35C6 : public ::System::Object
{
public:
	static ::UnityEngine::Material** StaticGet_A9DEF58CBBA5536E()
	{
		return (::UnityEngine::Material**)Il2CppClass::FromTypeDefinitionIndex(F96F1266798F35C6_TypeDefinitionIndex)->GetStaticField(0x9B08, 2);
	}
	static ::System::Boolean* StaticGet_E692B2B591DB9C18()
	{
		return (::System::Boolean*)Il2CppClass::FromTypeDefinitionIndex(F96F1266798F35C6_TypeDefinitionIndex)->GetStaticField(0x6F78, 1);
	}

	static ::System::Void B9EA1A088715B80A()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + F96F1266798F35C6_B9EA1A088715B80A_OFFSET))();
	}

	static ::System::Void B0FB2A63D81A0F08()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + F96F1266798F35C6_B0FB2A63D81A0F08_OFFSET))();
	}
};
