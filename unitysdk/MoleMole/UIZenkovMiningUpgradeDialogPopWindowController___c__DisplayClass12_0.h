#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace MoleMole { class UIZenkovMiningUpgradeDialogPopWindowController; }
namespace MoleMole { class UIZenkovReplenishDialogPopWindowController; }

#define MOLEMOLE_UIZENKOVMININGUPGRADEDIALOGPOPWINDOWCONTROLLER___C__DISPLAYCLASS12_0__CTOR_OFFSET UNITYSDK_OFFSET(0x17392770)
#define MOLEMOLE_UIZENKOVMININGUPGRADEDIALOGPOPWINDOWCONTROLLER___C__DISPLAYCLASS12_0__REQUESTUPGRADE_B__0_OFFSET UNITYSDK_OFFSET(0x17392780)

namespace MoleMole
{
	inline static constexpr unsigned int UIZenkovMiningUpgradeDialogPopWindowController___c__DisplayClass12_0_TypeDefinitionIndex = 82006;

	class UIZenkovMiningUpgradeDialogPopWindowController___c__DisplayClass12_0 : public ::System::Object
	{
	public:
		::MoleMole::UIZenkovMiningUpgradeDialogPopWindowController* __4__this; // 0x10
		::MoleMole::UIZenkovReplenishDialogPopWindowController* dialog; // 0x18

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIZENKOVMININGUPGRADEDIALOGPOPWINDOWCONTROLLER___C__DISPLAYCLASS12_0__CTOR_OFFSET))(this);
		}

		::System::Void _RequestUpgrade_b__0()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIZENKOVMININGUPGRADEDIALOGPOPWINDOWCONTROLLER___C__DISPLAYCLASS12_0__REQUESTUPGRADE_B__0_OFFSET))(this);
		}
	};
}
