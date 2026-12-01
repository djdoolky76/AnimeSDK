#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/MoleMole/KeyBindingGroupType.h"
#include "unitysdk/System/Object.h"

namespace MoleMole { class UIGamepadBindingSettingsWidgetController; }

#define MOLEMOLE_UIGAMEPADBINDINGSETTINGSWIDGETCONTROLLER___C__DISPLAYCLASS17_0__CTOR_OFFSET UNITYSDK_OFFSET(0x1BE6DA80)
#define MOLEMOLE_UIGAMEPADBINDINGSETTINGSWIDGETCONTROLLER___C__DISPLAYCLASS17_0__ONREQUESTSETLOGICBUTTONOVERRIDEENABLED_B__0_OFFSET UNITYSDK_OFFSET(0x1BE6DA90)

namespace MoleMole
{
	inline static constexpr unsigned int UIGamepadBindingSettingsWidgetController___c__DisplayClass17_0_TypeDefinitionIndex = 92374;

	class UIGamepadBindingSettingsWidgetController___c__DisplayClass17_0 : public ::System::Object
	{
	public:
		::MoleMole::UIGamepadBindingSettingsWidgetController* __4__this; // 0x10
		::MoleMole::KeyBindingGroupType keyBindingGroupType; // 0x18

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIGAMEPADBINDINGSETTINGSWIDGETCONTROLLER___C__DISPLAYCLASS17_0__CTOR_OFFSET))(this);
		}

		::System::Void _OnRequestSetLogicButtonOverrideEnabled_b__0()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIGAMEPADBINDINGSETTINGSWIDGETCONTROLLER___C__DISPLAYCLASS17_0__ONREQUESTSETLOGICBUTTONOVERRIDEENABLED_B__0_OFFSET))(this);
		}
	};
}
