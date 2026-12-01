#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class KPKOHBLGLEO;
namespace MoleMole { class UIHandBookWeeklyQuestWidgetController; }
namespace System { class Action; }

#define MOLEMOLE_UIHANDBOOKWEEKLYQUESTWIDGETCONTROLLER___C__DISPLAYCLASS11_0__CTOR_OFFSET UNITYSDK_OFFSET(0x1C0A5E10)
#define MOLEMOLE_UIHANDBOOKWEEKLYQUESTWIDGETCONTROLLER___C__DISPLAYCLASS11_0__REFRESHSHOPPOPUP_B__0_OFFSET UNITYSDK_OFFSET(0x1C0A5E20)
#define MOLEMOLE_UIHANDBOOKWEEKLYQUESTWIDGETCONTROLLER___C__DISPLAYCLASS11_0__REFRESHSHOPPOPUP_B__2_OFFSET UNITYSDK_OFFSET(0x1C0A6340)

namespace MoleMole
{
	inline static constexpr unsigned int UIHandBookWeeklyQuestWidgetController___c__DisplayClass11_0_TypeDefinitionIndex = 70475;

	class UIHandBookWeeklyQuestWidgetController___c__DisplayClass11_0 : public ::System::Object
	{
	public:
		::MoleMole::UIHandBookWeeklyQuestWidgetController* __4__this; // 0x10
		::System::Action* __9__2; // 0x18
		::KPKOHBLGLEO* shopModel; // 0x20

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIHANDBOOKWEEKLYQUESTWIDGETCONTROLLER___C__DISPLAYCLASS11_0__CTOR_OFFSET))(this);
		}

		::System::Void _RefreshShopPopup_b__0()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIHANDBOOKWEEKLYQUESTWIDGETCONTROLLER___C__DISPLAYCLASS11_0__REFRESHSHOPPOPUP_B__0_OFFSET))(this);
		}

		::System::Void _RefreshShopPopup_b__2()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIHANDBOOKWEEKLYQUESTWIDGETCONTROLLER___C__DISPLAYCLASS11_0__REFRESHSHOPPOPUP_B__2_OFFSET))(this);
		}
	};
}
