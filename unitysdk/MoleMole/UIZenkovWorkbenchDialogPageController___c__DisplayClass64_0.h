#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace MoleMole { class UIZenkovWorkbenchDialogPageController; }

#define MOLEMOLE_UIZENKOVWORKBENCHDIALOGPAGECONTROLLER___C__DISPLAYCLASS64_0__CTOR_OFFSET UNITYSDK_OFFSET(0x16DD0040)
#define MOLEMOLE_UIZENKOVWORKBENCHDIALOGPAGECONTROLLER___C__DISPLAYCLASS64_0__REFRESHLEFTSCROLLVIEW_B__0_OFFSET UNITYSDK_OFFSET(0x16DD0050)

namespace MoleMole
{
	inline static constexpr unsigned int UIZenkovWorkbenchDialogPageController___c__DisplayClass64_0_TypeDefinitionIndex = 40864;

	class UIZenkovWorkbenchDialogPageController___c__DisplayClass64_0 : public ::System::Object
	{
	public:
		::MoleMole::UIZenkovWorkbenchDialogPageController* __4__this; // 0x10
		::System::Boolean resetPosition; // 0x18

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIZENKOVWORKBENCHDIALOGPAGECONTROLLER___C__DISPLAYCLASS64_0__CTOR_OFFSET))(this);
		}

		::System::Void _RefreshLeftScrollView_b__0()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIZENKOVWORKBENCHDIALOGPAGECONTROLLER___C__DISPLAYCLASS64_0__REFRESHLEFTSCROLLVIEW_B__0_OFFSET))(this);
		}
	};
}
