#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System { class Action; }

#define KMBKLLDEJHH___C_KGJJOKPHHPO_OFFSET UNITYSDK_OFFSET(0x1A6EB7F0)
#define KMBKLLDEJHH___C_OHFDMGAIOOD_OFFSET UNITYSDK_OFFSET(0x1A6EBA80)
#define KMBKLLDEJHH___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x1A6EB7A0)
#define KMBKLLDEJHH___C__CTOR_OFFSET UNITYSDK_OFFSET(0x1A6EB7E0)

inline static constexpr unsigned int KMBKLLDEJHH___c_TypeDefinitionIndex = 62203;

class KMBKLLDEJHH___c : public ::System::Object
{
public:
	static ::System::Action** StaticGet___9__8_0()
	{
		return (::System::Action**)Il2CppClass::FromTypeDefinitionIndex(KMBKLLDEJHH___c_TypeDefinitionIndex)->GetStaticField(0x46C50);
	}
	static ::System::Object** StaticGet___9()
	{
		return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(KMBKLLDEJHH___c_TypeDefinitionIndex)->GetStaticField(0x46C58);
	}
	static ::System::Action** StaticGet___9__5_0()
	{
		return (::System::Action**)Il2CppClass::FromTypeDefinitionIndex(KMBKLLDEJHH___c_TypeDefinitionIndex)->GetStaticField(0x46C60);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + KMBKLLDEJHH___C__CCTOR_OFFSET))();
	}

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KMBKLLDEJHH___C__CTOR_OFFSET))(this);
	}

	::System::Void KGJJOKPHHPO()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KMBKLLDEJHH___C_KGJJOKPHHPO_OFFSET))(this);
	}

	::System::Void OHFDMGAIOOD()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KMBKLLDEJHH___C_OHFDMGAIOOD_OFFSET))(this);
	}
};
