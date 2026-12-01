#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class PGDCEPOGNID;
namespace MoleMole { class UISummerEventPopGetRowWidgetController_Data; }
namespace System { template <typename T1, typename T2> class Func_2; }

#define CNMLHGCNIGP___C_EMHAHOLMMML_OFFSET UNITYSDK_OFFSET(0x103F3130)
#define CNMLHGCNIGP___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x103F30E0)
#define CNMLHGCNIGP___C__CTOR_OFFSET UNITYSDK_OFFSET(0x103F3120)

inline static constexpr unsigned int CNMLHGCNIGP___c_TypeDefinitionIndex = 77645;

class CNMLHGCNIGP___c : public ::System::Object
{
public:
	static ::System::Object** StaticGet___9()
	{
		return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(CNMLHGCNIGP___c_TypeDefinitionIndex)->GetStaticField(0x40A60);
	}
	static ::System::Func_2<::PGDCEPOGNID*, ::System::Object*>** StaticGet___9__6_2()
	{
		return (::System::Func_2<::PGDCEPOGNID*, ::System::Object*>**)Il2CppClass::FromTypeDefinitionIndex(CNMLHGCNIGP___c_TypeDefinitionIndex)->GetStaticField(0x40A68);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + CNMLHGCNIGP___C__CCTOR_OFFSET))();
	}

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CNMLHGCNIGP___C__CTOR_OFFSET))(this);
	}

	::MoleMole::UISummerEventPopGetRowWidgetController_Data* EMHAHOLMMML(::PGDCEPOGNID* PCFDCCAFEGO)
	{
		return ((::MoleMole::UISummerEventPopGetRowWidgetController_Data*(*)(::PVOID, ::PGDCEPOGNID*))((::PBYTE)hIl2Cpp + CNMLHGCNIGP___C_EMHAHOLMMML_OFFSET))(this, PCFDCCAFEGO);
	}
};
