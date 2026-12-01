#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace MoleMole { class UIZenkovDifficultyDialogPopWindowController; }
namespace MoleMole { class UIZenkovDifficultyDialogPopWindowController_Context; }

#define MOLEMOLE_UIZENKOVDIFFICULTYDIALOGPOPWINDOWCONTROLLER___C__DISPLAYCLASS11_0__CTOR_OFFSET UNITYSDK_OFFSET(0x1A4D5860)
#define MOLEMOLE_UIZENKOVDIFFICULTYDIALOGPOPWINDOWCONTROLLER___C__DISPLAYCLASS11_0__ONUIOPEN_B__0_OFFSET UNITYSDK_OFFSET(0x1A4D5870)
#define MOLEMOLE_UIZENKOVDIFFICULTYDIALOGPOPWINDOWCONTROLLER___C__DISPLAYCLASS11_0__ONUIOPEN_B__1_OFFSET UNITYSDK_OFFSET(0x1A4D5930)

namespace MoleMole
{
	inline static constexpr unsigned int UIZenkovDifficultyDialogPopWindowController___c__DisplayClass11_0_TypeDefinitionIndex = 58713;

	class UIZenkovDifficultyDialogPopWindowController___c__DisplayClass11_0 : public ::System::Object
	{
	public:
		::MoleMole::UIZenkovDifficultyDialogPopWindowController_Context* context; // 0x10
		::MoleMole::UIZenkovDifficultyDialogPopWindowController* __4__this; // 0x18
		::System::Int32 sessionVersion; // 0x20

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIZENKOVDIFFICULTYDIALOGPOPWINDOWCONTROLLER___C__DISPLAYCLASS11_0__CTOR_OFFSET))(this);
		}

		::System::Void _OnUIOpen_b__0(::System::Int32 itemId)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + MOLEMOLE_UIZENKOVDIFFICULTYDIALOGPOPWINDOWCONTROLLER___C__DISPLAYCLASS11_0__ONUIOPEN_B__0_OFFSET))(this, itemId);
		}

		::System::Boolean _OnUIOpen_b__1()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIZENKOVDIFFICULTYDIALOGPOPWINDOWCONTROLLER___C__DISPLAYCLASS11_0__ONUIOPEN_B__1_OFFSET))(this);
		}
	};
}
