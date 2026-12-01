#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System { class Action; }

#define JJEDBGIGFJL___C_GJBFDLJNMOE_OFFSET UNITYSDK_OFFSET(0x163C9CF0)
#define JJEDBGIGFJL___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x163C9CA0)
#define JJEDBGIGFJL___C__CTOR_OFFSET UNITYSDK_OFFSET(0x163C9CE0)

inline static constexpr unsigned int JJEDBGIGFJL___c_TypeDefinitionIndex = 87003;

class JJEDBGIGFJL___c : public ::System::Object
{
public:
	static ::System::Action** StaticGet___9__93_0()
	{
		return (::System::Action**)Il2CppClass::FromTypeDefinitionIndex(JJEDBGIGFJL___c_TypeDefinitionIndex)->GetStaticField(0x3E310);
	}
	static ::System::Object** StaticGet___9()
	{
		return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(JJEDBGIGFJL___c_TypeDefinitionIndex)->GetStaticField(0x3E318);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + JJEDBGIGFJL___C__CCTOR_OFFSET))();
	}

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + JJEDBGIGFJL___C__CTOR_OFFSET))(this);
	}

	::System::Void GJBFDLJNMOE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + JJEDBGIGFJL___C_GJBFDLJNMOE_OFFSET))(this);
	}
};
