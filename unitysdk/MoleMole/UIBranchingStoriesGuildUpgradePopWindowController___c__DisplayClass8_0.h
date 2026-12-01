#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace MoleMole { class UIBranchingStoriesGuildUpgradePopWindowController; }
namespace MoleMole { class UIBranchingStoriesGuildUpgradePopWindowController_Context; }
namespace System { class EventArgs; }

#define MOLEMOLE_UIBRANCHINGSTORIESGUILDUPGRADEPOPWINDOWCONTROLLER___C__DISPLAYCLASS8_0__CTOR_OFFSET UNITYSDK_OFFSET(0x1C010C70)
#define MOLEMOLE_UIBRANCHINGSTORIESGUILDUPGRADEPOPWINDOWCONTROLLER___C__DISPLAYCLASS8_0__ONUIOPEN_B__0_OFFSET UNITYSDK_OFFSET(0x1C010C80)

namespace MoleMole
{
	inline static constexpr unsigned int UIBranchingStoriesGuildUpgradePopWindowController___c__DisplayClass8_0_TypeDefinitionIndex = 49646;

	class UIBranchingStoriesGuildUpgradePopWindowController___c__DisplayClass8_0 : public ::System::Object
	{
	public:
		::MoleMole::UIBranchingStoriesGuildUpgradePopWindowController_Context* context; // 0x10
		::MoleMole::UIBranchingStoriesGuildUpgradePopWindowController* __4__this; // 0x18

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIBRANCHINGSTORIESGUILDUPGRADEPOPWINDOWCONTROLLER___C__DISPLAYCLASS8_0__CTOR_OFFSET))(this);
		}

		::System::Void _OnUIOpen_b__0(::System::EventArgs* args)
		{
			return ((::System::Void(*)(::PVOID, ::System::EventArgs*))((::PBYTE)hIl2Cpp + MOLEMOLE_UIBRANCHINGSTORIESGUILDUPGRADEPOPWINDOWCONTROLLER___C__DISPLAYCLASS8_0__ONUIOPEN_B__0_OFFSET))(this, args);
		}
	};
}
