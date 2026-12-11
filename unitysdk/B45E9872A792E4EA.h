#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class B45E9872A792E4EA_RelayBehaviour;

#define B45E9872A792E4EA_E3E93D6EA21F9694_OFFSET UNITYSDK_OFFSET(0xA8F68F0)
#define B45E9872A792E4EA_F1B304E66804104C_OFFSET UNITYSDK_OFFSET(0xA8F65B0)
#define B45E9872A792E4EA_F2169EDD46D1A258_OFFSET UNITYSDK_OFFSET(0xA8F6720)

inline static constexpr unsigned int B45E9872A792E4EA_TypeDefinitionIndex = 3545;

class B45E9872A792E4EA : public ::System::Object
{
public:
	static ::B45E9872A792E4EA_RelayBehaviour** StaticGet_BB69D094D23CE0D9()
	{
		return (::B45E9872A792E4EA_RelayBehaviour**)Il2CppClass::FromTypeDefinitionIndex(B45E9872A792E4EA_TypeDefinitionIndex)->GetStaticField(0x73F8, 2);
	}
	static ::System::Boolean* StaticGet_ABF582109743D4FC()
	{
		return (::System::Boolean*)Il2CppClass::FromTypeDefinitionIndex(B45E9872A792E4EA_TypeDefinitionIndex)->GetStaticField(0x6278, 1);
	}

	static ::System::Void F1B304E66804104C()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + B45E9872A792E4EA_F1B304E66804104C_OFFSET))();
	}

	static ::System::Void F2169EDD46D1A258()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + B45E9872A792E4EA_F2169EDD46D1A258_OFFSET))();
	}

	static ::System::Boolean E3E93D6EA21F9694()
	{
		return ((::System::Boolean(*)())((::PBYTE)hIl2Cpp + B45E9872A792E4EA_E3E93D6EA21F9694_OFFSET))();
	}
};
