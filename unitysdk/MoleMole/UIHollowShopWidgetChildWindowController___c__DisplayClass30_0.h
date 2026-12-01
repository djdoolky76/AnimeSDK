#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace MoleMole { class UIHollowShopWidgetChildWindowController; }
namespace System { class Action; }

#define MOLEMOLE_UIHOLLOWSHOPWIDGETCHILDWINDOWCONTROLLER___C__DISPLAYCLASS30_0__CTOR_OFFSET UNITYSDK_OFFSET(0x1C0AD640)
#define MOLEMOLE_UIHOLLOWSHOPWIDGETCHILDWINDOWCONTROLLER___C__DISPLAYCLASS30_0__INITSHOP_B__0_OFFSET UNITYSDK_OFFSET(0x1C0AD650)
#define MOLEMOLE_UIHOLLOWSHOPWIDGETCHILDWINDOWCONTROLLER___C__DISPLAYCLASS30_0__INITSHOP_B__1_OFFSET UNITYSDK_OFFSET(0x1C0AD910)
#define MOLEMOLE_UIHOLLOWSHOPWIDGETCHILDWINDOWCONTROLLER___C__DISPLAYCLASS30_0__INITSHOP_B__2_OFFSET UNITYSDK_OFFSET(0x1C0AD930)

namespace MoleMole
{
	inline static constexpr unsigned int UIHollowShopWidgetChildWindowController___c__DisplayClass30_0_TypeDefinitionIndex = 79275;

	class UIHollowShopWidgetChildWindowController___c__DisplayClass30_0 : public ::System::Object
	{
	public:
		::System::Action* gotoShopAction; // 0x10
		::System::Action* __9__1; // 0x18
		::MoleMole::UIHollowShopWidgetChildWindowController* __4__this; // 0x20
		::System::Action* __9__2; // 0x28

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIHOLLOWSHOPWIDGETCHILDWINDOWCONTROLLER___C__DISPLAYCLASS30_0__CTOR_OFFSET))(this);
		}

		::System::Void _InitShop_b__0()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIHOLLOWSHOPWIDGETCHILDWINDOWCONTROLLER___C__DISPLAYCLASS30_0__INITSHOP_B__0_OFFSET))(this);
		}

		::System::Void _InitShop_b__1()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIHOLLOWSHOPWIDGETCHILDWINDOWCONTROLLER___C__DISPLAYCLASS30_0__INITSHOP_B__1_OFFSET))(this);
		}

		::System::Void _InitShop_b__2()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIHOLLOWSHOPWIDGETCHILDWINDOWCONTROLLER___C__DISPLAYCLASS30_0__INITSHOP_B__2_OFFSET))(this);
		}
	};
}
