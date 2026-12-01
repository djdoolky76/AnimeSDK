#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace MoleMole { class UIHsrTacticsFocusWidgetController; }
namespace MoleMole { class UIHsrTacticsMainPageController; }

#define MOLEMOLE_UIHSRTACTICSMAINPAGECONTROLLER___C__DISPLAYCLASS149_0__CTOR_OFFSET UNITYSDK_OFFSET(0x1BA8B5D0)
#define MOLEMOLE_UIHSRTACTICSMAINPAGECONTROLLER___C__DISPLAYCLASS149_0__RECYCLEFOCUSWIDGET_B__0_OFFSET UNITYSDK_OFFSET(0x1BA8B5E0)

namespace MoleMole
{
	inline static constexpr unsigned int UIHsrTacticsMainPageController___c__DisplayClass149_0_TypeDefinitionIndex = 50986;

	class UIHsrTacticsMainPageController___c__DisplayClass149_0 : public ::System::Object
	{
	public:
		::MoleMole::UIHsrTacticsFocusWidgetController* widget; // 0x10
		::MoleMole::UIHsrTacticsMainPageController* __4__this; // 0x18

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIHSRTACTICSMAINPAGECONTROLLER___C__DISPLAYCLASS149_0__CTOR_OFFSET))(this);
		}

		::System::Void _RecycleFocusWidget_b__0()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIHSRTACTICSMAINPAGECONTROLLER___C__DISPLAYCLASS149_0__RECYCLEFOCUSWIDGET_B__0_OFFSET))(this);
		}
	};
}
