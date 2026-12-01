#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace MoleMole { class UIHsrTacticsFocusWidgetController; }
namespace MoleMole { class UIHsrTacticsMainPageController; }

#define MOLEMOLE_UIHSRTACTICSMAINPAGECONTROLLER___C__DISPLAYCLASS150_0__CTOR_OFFSET UNITYSDK_OFFSET(0x19993620)
#define MOLEMOLE_UIHSRTACTICSMAINPAGECONTROLLER___C__DISPLAYCLASS150_0__RECYCLEALLFOCUSWIDGETS_B__0_OFFSET UNITYSDK_OFFSET(0x19993630)

namespace MoleMole
{
	inline static constexpr unsigned int UIHsrTacticsMainPageController___c__DisplayClass150_0_TypeDefinitionIndex = 50987;

	class UIHsrTacticsMainPageController___c__DisplayClass150_0 : public ::System::Object
	{
	public:
		::MoleMole::UIHsrTacticsMainPageController* __4__this; // 0x10
		::MoleMole::UIHsrTacticsFocusWidgetController* widget; // 0x18

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIHSRTACTICSMAINPAGECONTROLLER___C__DISPLAYCLASS150_0__CTOR_OFFSET))(this);
		}

		::System::Void _RecycleAllFocusWidgets_b__0()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIHSRTACTICSMAINPAGECONTROLLER___C__DISPLAYCLASS150_0__RECYCLEALLFOCUSWIDGETS_B__0_OFFSET))(this);
		}
	};
}
