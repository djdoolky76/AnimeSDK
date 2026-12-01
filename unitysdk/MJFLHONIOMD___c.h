#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System { class Action; }

#define MJFLHONIOMD___C_ICONJKCBODK_OFFSET UNITYSDK_OFFSET(0x159C6E80)
#define MJFLHONIOMD___C_LDOHKKOOKDC_OFFSET UNITYSDK_OFFSET(0x159C6E70)
#define MJFLHONIOMD___C_LHKAAIADNGE_OFFSET UNITYSDK_OFFSET(0x159C6E90)
#define MJFLHONIOMD___C_MHLCGKNEIDM_OFFSET UNITYSDK_OFFSET(0x159C6E60)
#define MJFLHONIOMD___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x159C6E10)
#define MJFLHONIOMD___C__CTOR_OFFSET UNITYSDK_OFFSET(0x159C6E50)

inline static constexpr unsigned int MJFLHONIOMD___c_TypeDefinitionIndex = 61601;

class MJFLHONIOMD___c : public ::System::Object
{
public:
	static ::System::Action** StaticGet___9__5_3()
	{
		return (::System::Action**)Il2CppClass::FromTypeDefinitionIndex(MJFLHONIOMD___c_TypeDefinitionIndex)->GetStaticField(0x49260);
	}
	static ::System::Action** StaticGet___9__5_5()
	{
		return (::System::Action**)Il2CppClass::FromTypeDefinitionIndex(MJFLHONIOMD___c_TypeDefinitionIndex)->GetStaticField(0x49268);
	}
	static ::System::Action** StaticGet___9__5_2()
	{
		return (::System::Action**)Il2CppClass::FromTypeDefinitionIndex(MJFLHONIOMD___c_TypeDefinitionIndex)->GetStaticField(0x49270);
	}
	static ::System::Action** StaticGet___9__5_4()
	{
		return (::System::Action**)Il2CppClass::FromTypeDefinitionIndex(MJFLHONIOMD___c_TypeDefinitionIndex)->GetStaticField(0x49278);
	}
	static ::System::Object** StaticGet___9()
	{
		return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(MJFLHONIOMD___c_TypeDefinitionIndex)->GetStaticField(0x49280);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + MJFLHONIOMD___C__CCTOR_OFFSET))();
	}

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MJFLHONIOMD___C__CTOR_OFFSET))(this);
	}

	::System::Void MHLCGKNEIDM()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MJFLHONIOMD___C_MHLCGKNEIDM_OFFSET))(this);
	}

	::System::Void LDOHKKOOKDC()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MJFLHONIOMD___C_LDOHKKOOKDC_OFFSET))(this);
	}

	::System::Void ICONJKCBODK()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MJFLHONIOMD___C_ICONJKCBODK_OFFSET))(this);
	}

	::System::Void LHKAAIADNGE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MJFLHONIOMD___C_LHKAAIADNGE_OFFSET))(this);
	}
};
