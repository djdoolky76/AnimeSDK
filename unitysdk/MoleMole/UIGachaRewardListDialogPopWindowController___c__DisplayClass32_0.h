#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/EHPIEGOGAKC.h"
#include "unitysdk/System/Object.h"

namespace MoleMole { class UIGachaRewardListDialogPopWindowController; }

#define MOLEMOLE_UIGACHAREWARDLISTDIALOGPOPWINDOWCONTROLLER___C__DISPLAYCLASS32_0__CTOR_OFFSET UNITYSDK_OFFSET(0x1940FFF0)
#define MOLEMOLE_UIGACHAREWARDLISTDIALOGPOPWINDOWCONTROLLER___C__DISPLAYCLASS32_0__ONITEMCLICK_B__0_OFFSET UNITYSDK_OFFSET(0x19412290)

namespace MoleMole
{
	inline static constexpr unsigned int UIGachaRewardListDialogPopWindowController___c__DisplayClass32_0_TypeDefinitionIndex = 82790;

	class UIGachaRewardListDialogPopWindowController___c__DisplayClass32_0 : public ::System::Object
	{
	public:
		::MoleMole::UIGachaRewardListDialogPopWindowController* __4__this; // 0x10
		::EHPIEGOGAKC type; // 0x18
		::System::Int32 itemID; // 0x1C

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIGACHAREWARDLISTDIALOGPOPWINDOWCONTROLLER___C__DISPLAYCLASS32_0__CTOR_OFFSET))(this);
		}

		::System::Void _OnItemClick_b__0()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIGACHAREWARDLISTDIALOGPOPWINDOWCONTROLLER___C__DISPLAYCLASS32_0__ONITEMCLICK_B__0_OFFSET))(this);
		}
	};
}
