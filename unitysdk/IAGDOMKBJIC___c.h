#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class PGDCEPOGNID;
namespace MoleMole { class UISummerEventPopGetRowWidgetController_Data; }
namespace System { template <typename T1, typename T2> class Func_2; }

#define IAGDOMKBJIC___C_HIHGLLABPLN_OFFSET UNITYSDK_OFFSET(0x16987050)
#define IAGDOMKBJIC___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x16987000)
#define IAGDOMKBJIC___C__CTOR_OFFSET UNITYSDK_OFFSET(0x16987040)

inline static constexpr unsigned int IAGDOMKBJIC___c_TypeDefinitionIndex = 40201;

class IAGDOMKBJIC___c : public ::System::Object
{
public:
	static ::System::Object** StaticGet___9()
	{
		return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(IAGDOMKBJIC___c_TypeDefinitionIndex)->GetStaticField(0x34060);
	}
	static ::System::Func_2<::PGDCEPOGNID*, ::System::Object*>** StaticGet___9__6_2()
	{
		return (::System::Func_2<::PGDCEPOGNID*, ::System::Object*>**)Il2CppClass::FromTypeDefinitionIndex(IAGDOMKBJIC___c_TypeDefinitionIndex)->GetStaticField(0x34068);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + IAGDOMKBJIC___C__CCTOR_OFFSET))();
	}

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + IAGDOMKBJIC___C__CTOR_OFFSET))(this);
	}

	::MoleMole::UISummerEventPopGetRowWidgetController_Data* HIHGLLABPLN(::PGDCEPOGNID* PCFDCCAFEGO)
	{
		return ((::MoleMole::UISummerEventPopGetRowWidgetController_Data*(*)(::PVOID, ::PGDCEPOGNID*))((::PBYTE)hIl2Cpp + IAGDOMKBJIC___C_HIHGLLABPLN_OFFSET))(this, PCFDCCAFEGO);
	}
};
