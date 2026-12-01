#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace MoleMole { class UIHSRTacticsCombatPageController_Context; }

#define MOLEMOLE_UIHSRTACTICSLEVELLISTROWWIDGETCONTROLLER___C__DISPLAYCLASS6_0__CTOR_OFFSET UNITYSDK_OFFSET(0x1CDB5EA0)
#define MOLEMOLE_UIHSRTACTICSLEVELLISTROWWIDGETCONTROLLER___C__DISPLAYCLASS6_0__ONCLICKITEM_G__OPENCOMBATPAGE_0_OFFSET UNITYSDK_OFFSET(0x1CDB5EB0)

namespace MoleMole
{
	inline static constexpr unsigned int UIHSRTacticsLevelListRowWidgetController___c__DisplayClass6_0_TypeDefinitionIndex = 44204;

	class UIHSRTacticsLevelListRowWidgetController___c__DisplayClass6_0 : public ::System::Object
	{
	public:
		::MoleMole::UIHSRTacticsCombatPageController_Context* context; // 0x10

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIHSRTACTICSLEVELLISTROWWIDGETCONTROLLER___C__DISPLAYCLASS6_0__CTOR_OFFSET))(this);
		}

		::System::Void _OnClickItem_g__OpenCombatPage_0()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIHSRTACTICSLEVELLISTROWWIDGETCONTROLLER___C__DISPLAYCLASS6_0__ONCLICKITEM_G__OPENCOMBATPAGE_0_OFFSET))(this);
		}
	};
}
