#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/IBLGHMDEENC.h"
#include "unitysdk/KOMHJMBIHHL.h"
#include "unitysdk/System/Object.h"

class AKBJNFAHEOJ;
class HKFIDGEIMAA;
namespace MoleMole { class ConfigUICommon_Input_ReverseSwitchLayoutPreset; }
namespace MoleMole { class UIReverseChooseDialogPopWindowController; }

#define MOLEMOLE_UIREVERSECHOOSEDIALOGPOPWINDOWCONTROLLER___C__DISPLAYCLASS22_0__CTOR_OFFSET UNITYSDK_OFFSET(0x1B7AB710)
#define MOLEMOLE_UIREVERSECHOOSEDIALOGPOPWINDOWCONTROLLER___C__DISPLAYCLASS22_0__ONCONFIRMCLICKED_B__0_OFFSET UNITYSDK_OFFSET(0x1B7AB720)

namespace MoleMole
{
	inline static constexpr unsigned int UIReverseChooseDialogPopWindowController___c__DisplayClass22_0_TypeDefinitionIndex = 70627;

	class UIReverseChooseDialogPopWindowController___c__DisplayClass22_0 : public ::System::Object
	{
	public:
		::MoleMole::UIReverseChooseDialogPopWindowController* __4__this; // 0x10
		::MoleMole::ConfigUICommon_Input_ReverseSwitchLayoutPreset* preset; // 0x18
		::HKFIDGEIMAA* proxy; // 0x20
		::AKBJNFAHEOJ* settingManager; // 0x28
		::IBLGHMDEENC selected; // 0x30
		::KOMHJMBIHHL settingContentType; // 0x34

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIREVERSECHOOSEDIALOGPOPWINDOWCONTROLLER___C__DISPLAYCLASS22_0__CTOR_OFFSET))(this);
		}

		::System::Void _OnConfirmClicked_b__0()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIREVERSECHOOSEDIALOGPOPWINDOWCONTROLLER___C__DISPLAYCLASS22_0__ONCONFIRMCLICKED_B__0_OFFSET))(this);
		}
	};
}
