#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class LLCDNGJDBDO;
namespace MoleMole { class UIGeneralUpDialogPopWindowController; }

#define MOLEMOLE_UIGENERALUPDIALOGPOPWINDOWCONTROLLER___C__DISPLAYCLASS21_0__CTOR_OFFSET UNITYSDK_OFFSET(0x18560C70)
#define MOLEMOLE_UIGENERALUPDIALOGPOPWINDOWCONTROLLER___C__DISPLAYCLASS21_0__OPENEQUIPDETAIL_B__0_OFFSET UNITYSDK_OFFSET(0x18560C80)

namespace MoleMole
{
	inline static constexpr unsigned int UIGeneralUpDialogPopWindowController___c__DisplayClass21_0_TypeDefinitionIndex = 87901;

	class UIGeneralUpDialogPopWindowController___c__DisplayClass21_0 : public ::System::Object
	{
	public:
		::LLCDNGJDBDO* itemData; // 0x10
		::MoleMole::UIGeneralUpDialogPopWindowController* __4__this; // 0x18

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIGENERALUPDIALOGPOPWINDOWCONTROLLER___C__DISPLAYCLASS21_0__CTOR_OFFSET))(this);
		}

		::System::Void _OpenEquipDetail_b__0()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIGENERALUPDIALOGPOPWINDOWCONTROLLER___C__DISPLAYCLASS21_0__OPENEQUIPDETAIL_B__0_OFFSET))(this);
		}
	};
}
