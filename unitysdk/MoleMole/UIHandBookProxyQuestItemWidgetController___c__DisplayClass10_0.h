#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class PGDCEPOGNID;
namespace MoleMole { class UIHandBookProxyQuestItemWidgetController; }

#define MOLEMOLE_UIHANDBOOKPROXYQUESTITEMWIDGETCONTROLLER___C__DISPLAYCLASS10_0__CTOR_OFFSET UNITYSDK_OFFSET(0x19E565F0)
#define MOLEMOLE_UIHANDBOOKPROXYQUESTITEMWIDGETCONTROLLER___C__DISPLAYCLASS10_0__REFRESHBUTTON_B__2_OFFSET UNITYSDK_OFFSET(0x19E56600)

namespace MoleMole
{
	inline static constexpr unsigned int UIHandBookProxyQuestItemWidgetController___c__DisplayClass10_0_TypeDefinitionIndex = 93978;

	class UIHandBookProxyQuestItemWidgetController___c__DisplayClass10_0 : public ::System::Object
	{
	public:
		::MoleMole::UIHandBookProxyQuestItemWidgetController* __4__this; // 0x10
		::PGDCEPOGNID* accessData; // 0x18

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIHANDBOOKPROXYQUESTITEMWIDGETCONTROLLER___C__DISPLAYCLASS10_0__CTOR_OFFSET))(this);
		}

		::System::Void _RefreshButton_b__2()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIHANDBOOKPROXYQUESTITEMWIDGETCONTROLLER___C__DISPLAYCLASS10_0__REFRESHBUTTON_B__2_OFFSET))(this);
		}
	};
}
