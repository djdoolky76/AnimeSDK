#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class OIBPLNDMILK;
namespace System { template <typename T> class Action_1; }

#define NMFHDAMIHKE___C_JEEFCKPNFKK_OFFSET UNITYSDK_OFFSET(0x132D7950)
#define NMFHDAMIHKE___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x132D7900)
#define NMFHDAMIHKE___C__CTOR_OFFSET UNITYSDK_OFFSET(0x132D7940)

inline static constexpr unsigned int NMFHDAMIHKE___c_TypeDefinitionIndex = 85561;

class NMFHDAMIHKE___c : public ::System::Object
{
public:
	static ::System::Action_1<::OIBPLNDMILK*>** StaticGet___9__3_0()
	{
		return (::System::Action_1<::OIBPLNDMILK*>**)Il2CppClass::FromTypeDefinitionIndex(NMFHDAMIHKE___c_TypeDefinitionIndex)->GetStaticField(0x52850);
	}
	static ::System::Object** StaticGet___9()
	{
		return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(NMFHDAMIHKE___c_TypeDefinitionIndex)->GetStaticField(0x52858);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + NMFHDAMIHKE___C__CCTOR_OFFSET))();
	}

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NMFHDAMIHKE___C__CTOR_OFFSET))(this);
	}

	::System::Void JEEFCKPNFKK(::OIBPLNDMILK* MDGNKOIMIDJ)
	{
		return ((::System::Void(*)(::PVOID, ::OIBPLNDMILK*))((::PBYTE)hIl2Cpp + NMFHDAMIHKE___C_JEEFCKPNFKK_OFFSET))(this, MDGNKOIMIDJ);
	}
};
