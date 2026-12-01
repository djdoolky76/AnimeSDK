#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class PGDCEPOGNID;
namespace MoleMole { class UISummerEventPopGetRowWidgetController_Data; }
namespace System { template <typename T1, typename T2> class Func_2; }

#define PACIAPDBPMC___C_OFFNPCANCGP_OFFSET UNITYSDK_OFFSET(0x15E34AF0)
#define PACIAPDBPMC___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x15E34AA0)
#define PACIAPDBPMC___C__CTOR_OFFSET UNITYSDK_OFFSET(0x15E34AE0)

inline static constexpr unsigned int PACIAPDBPMC___c_TypeDefinitionIndex = 71279;

class PACIAPDBPMC___c : public ::System::Object
{
public:
	static ::System::Func_2<::PGDCEPOGNID*, ::System::Object*>** StaticGet___9__12_3()
	{
		return (::System::Func_2<::PGDCEPOGNID*, ::System::Object*>**)Il2CppClass::FromTypeDefinitionIndex(PACIAPDBPMC___c_TypeDefinitionIndex)->GetStaticField(0x4C540);
	}
	static ::System::Object** StaticGet___9()
	{
		return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(PACIAPDBPMC___c_TypeDefinitionIndex)->GetStaticField(0x4C548);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PACIAPDBPMC___C__CCTOR_OFFSET))();
	}

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PACIAPDBPMC___C__CTOR_OFFSET))(this);
	}

	::MoleMole::UISummerEventPopGetRowWidgetController_Data* OFFNPCANCGP(::PGDCEPOGNID* PCFDCCAFEGO)
	{
		return ((::MoleMole::UISummerEventPopGetRowWidgetController_Data*(*)(::PVOID, ::PGDCEPOGNID*))((::PBYTE)hIl2Cpp + PACIAPDBPMC___C_OFFNPCANCGP_OFFSET))(this, PCFDCCAFEGO);
	}
};
