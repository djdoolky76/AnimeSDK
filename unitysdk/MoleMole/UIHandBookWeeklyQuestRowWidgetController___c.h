#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System { class Action; }

#define MOLEMOLE_UIHANDBOOKWEEKLYQUESTROWWIDGETCONTROLLER___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x1CDC3540)
#define MOLEMOLE_UIHANDBOOKWEEKLYQUESTROWWIDGETCONTROLLER___C__CTOR_OFFSET UNITYSDK_OFFSET(0x1CDC3580)
#define MOLEMOLE_UIHANDBOOKWEEKLYQUESTROWWIDGETCONTROLLER___C__ONREWARDBTNCLICK_B__15_0_OFFSET UNITYSDK_OFFSET(0x1CDC3590)

namespace MoleMole
{
	inline static constexpr unsigned int UIHandBookWeeklyQuestRowWidgetController___c_TypeDefinitionIndex = 79248;

	class UIHandBookWeeklyQuestRowWidgetController___c : public ::System::Object
	{
	public:
		static ::System::Action** StaticGet___9__15_0()
		{
			return (::System::Action**)Il2CppClass::FromTypeDefinitionIndex(UIHandBookWeeklyQuestRowWidgetController___c_TypeDefinitionIndex)->GetStaticField(0x37780);
		}
		static ::System::Object** StaticGet___9()
		{
			return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(UIHandBookWeeklyQuestRowWidgetController___c_TypeDefinitionIndex)->GetStaticField(0x37788);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + MOLEMOLE_UIHANDBOOKWEEKLYQUESTROWWIDGETCONTROLLER___C__CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIHANDBOOKWEEKLYQUESTROWWIDGETCONTROLLER___C__CTOR_OFFSET))(this);
		}

		::System::Void _OnRewardBtnClick_b__15_0()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIHANDBOOKWEEKLYQUESTROWWIDGETCONTROLLER___C__ONREWARDBTNCLICK_B__15_0_OFFSET))(this);
		}
	};
}
