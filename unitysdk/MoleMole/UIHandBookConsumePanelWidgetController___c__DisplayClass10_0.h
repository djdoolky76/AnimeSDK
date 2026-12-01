#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace MoleMole { class UIGeneralTipsPopWindowController; }
namespace MoleMole { class UIHandBookConsumePanelWidgetController; }

#define MOLEMOLE_UIHANDBOOKCONSUMEPANELWIDGETCONTROLLER___C__DISPLAYCLASS10_0__CTOR_OFFSET UNITYSDK_OFFSET(0x1C0A5B20)
#define MOLEMOLE_UIHANDBOOKCONSUMEPANELWIDGETCONTROLLER___C__DISPLAYCLASS10_0__ONCONSOLEBTN_B__0_OFFSET UNITYSDK_OFFSET(0x1C0A5B30)

namespace MoleMole
{
	inline static constexpr unsigned int UIHandBookConsumePanelWidgetController___c__DisplayClass10_0_TypeDefinitionIndex = 50280;

	class UIHandBookConsumePanelWidgetController___c__DisplayClass10_0 : public ::System::Object
	{
	public:
		::MoleMole::UIHandBookConsumePanelWidgetController* __4__this; // 0x10
		::MoleMole::UIGeneralTipsPopWindowController* ctrl; // 0x18

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIHANDBOOKCONSUMEPANELWIDGETCONTROLLER___C__DISPLAYCLASS10_0__CTOR_OFFSET))(this);
		}

		::System::Void _OnConsoleBtn_b__0()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIHANDBOOKCONSUMEPANELWIDGETCONTROLLER___C__DISPLAYCLASS10_0__ONCONSOLEBTN_B__0_OFFSET))(this);
		}
	};
}
