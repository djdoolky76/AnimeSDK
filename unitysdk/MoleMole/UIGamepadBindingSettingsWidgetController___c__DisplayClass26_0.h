#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/MoleMole/KeyBindingGroupType.h"
#include "unitysdk/System/Object.h"

namespace MoleMole { class UIGamepadBindingSettingsWidgetController; }

#define MOLEMOLE_UIGAMEPADBINDINGSETTINGSWIDGETCONTROLLER___C__DISPLAYCLASS26_0__CTOR_OFFSET UNITYSDK_OFFSET(0x1BF7FFF0)
#define MOLEMOLE_UIGAMEPADBINDINGSETTINGSWIDGETCONTROLLER___C__DISPLAYCLASS26_0__ONREQUESTRESETGAMEPADBINDINGSETTING_B__0_OFFSET UNITYSDK_OFFSET(0x1BF80000)

namespace MoleMole
{
	inline static constexpr unsigned int UIGamepadBindingSettingsWidgetController___c__DisplayClass26_0_TypeDefinitionIndex = 92372;

	class UIGamepadBindingSettingsWidgetController___c__DisplayClass26_0 : public ::System::Object
	{
	public:
		::MoleMole::UIGamepadBindingSettingsWidgetController* __4__this; // 0x10
		::MoleMole::KeyBindingGroupType keyBindingGroupType; // 0x18

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIGAMEPADBINDINGSETTINGSWIDGETCONTROLLER___C__DISPLAYCLASS26_0__CTOR_OFFSET))(this);
		}

		::System::Void _OnRequestResetGamepadBindingSetting_b__0()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIGAMEPADBINDINGSETTINGSWIDGETCONTROLLER___C__DISPLAYCLASS26_0__ONREQUESTRESETGAMEPADBINDINGSETTING_B__0_OFFSET))(this);
		}
	};
}
