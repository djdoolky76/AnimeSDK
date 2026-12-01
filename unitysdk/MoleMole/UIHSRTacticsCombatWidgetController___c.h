#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System { class Action; }

#define MOLEMOLE_UIHSRTACTICSCOMBATWIDGETCONTROLLER___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x1C21C330)
#define MOLEMOLE_UIHSRTACTICSCOMBATWIDGETCONTROLLER___C__CTOR_OFFSET UNITYSDK_OFFSET(0x1C21C370)
#define MOLEMOLE_UIHSRTACTICSCOMBATWIDGETCONTROLLER___C__ONCLICKSAVETEAM_B__38_1_OFFSET UNITYSDK_OFFSET(0x1C21C380)

namespace MoleMole
{
	inline static constexpr unsigned int UIHSRTacticsCombatWidgetController___c_TypeDefinitionIndex = 60314;

	class UIHSRTacticsCombatWidgetController___c : public ::System::Object
	{
	public:
		static ::System::Action** StaticGet___9__38_1()
		{
			return (::System::Action**)Il2CppClass::FromTypeDefinitionIndex(UIHSRTacticsCombatWidgetController___c_TypeDefinitionIndex)->GetStaticField(0x3BF20);
		}
		static ::System::Object** StaticGet___9()
		{
			return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(UIHSRTacticsCombatWidgetController___c_TypeDefinitionIndex)->GetStaticField(0x3BF28);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + MOLEMOLE_UIHSRTACTICSCOMBATWIDGETCONTROLLER___C__CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIHSRTACTICSCOMBATWIDGETCONTROLLER___C__CTOR_OFFSET))(this);
		}

		::System::Void _OnClickSaveTeam_b__38_1()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIHSRTACTICSCOMBATWIDGETCONTROLLER___C__ONCLICKSAVETEAM_B__38_1_OFFSET))(this);
		}
	};
}
