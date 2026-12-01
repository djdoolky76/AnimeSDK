#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class AMLegIK;
namespace System { class Action; }

#define DHDCNDKBEBK___C_NAHOBAIDKCL_OFFSET UNITYSDK_OFFSET(0x15BB9430)
#define DHDCNDKBEBK___C_NKGAFLOKHKA_OFFSET UNITYSDK_OFFSET(0x15BB9410)
#define DHDCNDKBEBK___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x15BB93C0)
#define DHDCNDKBEBK___C__CTOR_OFFSET UNITYSDK_OFFSET(0x15BB9400)

inline static constexpr unsigned int DHDCNDKBEBK___c_TypeDefinitionIndex = 87555;

class DHDCNDKBEBK___c : public ::System::Object
{
public:
	static ::System::Object** StaticGet___9()
	{
		return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(DHDCNDKBEBK___c_TypeDefinitionIndex)->GetStaticField(0x39DA0);
	}
	static ::System::Action** StaticGet___9__20_0()
	{
		return (::System::Action**)Il2CppClass::FromTypeDefinitionIndex(DHDCNDKBEBK___c_TypeDefinitionIndex)->GetStaticField(0x39DA8);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + DHDCNDKBEBK___C__CCTOR_OFFSET))();
	}

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DHDCNDKBEBK___C__CTOR_OFFSET))(this);
	}

	::System::Void NKGAFLOKHKA(::AMLegIK* KHHKAJEKANO, ::System::Boolean MIJDACAKNAJ)
	{
		return ((::System::Void(*)(::PVOID, ::AMLegIK*, ::System::Boolean))((::PBYTE)hIl2Cpp + DHDCNDKBEBK___C_NKGAFLOKHKA_OFFSET))(this, KHHKAJEKANO, MIJDACAKNAJ);
	}

	::System::Void NAHOBAIDKCL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DHDCNDKBEBK___C_NAHOBAIDKCL_OFFSET))(this);
	}
};
