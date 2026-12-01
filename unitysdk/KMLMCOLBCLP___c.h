#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class ODOCOHDEKDM;
namespace System { template <typename T> class Action_1; }

#define KMLMCOLBCLP___C_KGJJOKPHHPO_OFFSET UNITYSDK_OFFSET(0x167ECF00)
#define KMLMCOLBCLP___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x167ECEB0)
#define KMLMCOLBCLP___C__CTOR_OFFSET UNITYSDK_OFFSET(0x167ECEF0)

inline static constexpr unsigned int KMLMCOLBCLP___c_TypeDefinitionIndex = 45872;

class KMLMCOLBCLP___c : public ::System::Object
{
public:
	static ::System::Action_1<::ODOCOHDEKDM*>** StaticGet___9__8_0()
	{
		return (::System::Action_1<::ODOCOHDEKDM*>**)Il2CppClass::FromTypeDefinitionIndex(KMLMCOLBCLP___c_TypeDefinitionIndex)->GetStaticField(0x44400);
	}
	static ::System::Object** StaticGet___9()
	{
		return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(KMLMCOLBCLP___c_TypeDefinitionIndex)->GetStaticField(0x44408);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + KMLMCOLBCLP___C__CCTOR_OFFSET))();
	}

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KMLMCOLBCLP___C__CTOR_OFFSET))(this);
	}

	::System::Void KGJJOKPHHPO(::ODOCOHDEKDM* KFBPOGANABI)
	{
		return ((::System::Void(*)(::PVOID, ::ODOCOHDEKDM*))((::PBYTE)hIl2Cpp + KMLMCOLBCLP___C_KGJJOKPHHPO_OFFSET))(this, KFBPOGANABI);
	}
};
