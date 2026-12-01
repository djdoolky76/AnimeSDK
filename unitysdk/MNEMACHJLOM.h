#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

#define MNEMACHJLOM__CCTOR_OFFSET UNITYSDK_OFFSET(0x14F81D80)

inline static constexpr unsigned int MNEMACHJLOM_TypeDefinitionIndex = 46773;

class MNEMACHJLOM : public ::System::Object
{
public:
	static ::Il2CppArray<::System::Int32>** StaticGet_DKBDDBHEIMC()
	{
		return (::Il2CppArray<::System::Int32>**)Il2CppClass::FromTypeDefinitionIndex(MNEMACHJLOM_TypeDefinitionIndex)->GetStaticField(0x521C0);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + MNEMACHJLOM__CCTOR_OFFSET))();
	}
};
