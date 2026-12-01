#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class CJLGAHPBMNL;
class KLAALPHACFG;
namespace MoleMole { class UIInLevelPauseDialogPopWindowController; }
namespace System { class Action; }

#define MOLEMOLE_UIINLEVELPAUSEDIALOGPOPWINDOWCONTROLLER___C__DISPLAYCLASS103_0__CTOR_OFFSET UNITYSDK_OFFSET(0x1C66F980)
#define MOLEMOLE_UIINLEVELPAUSEDIALOGPOPWINDOWCONTROLLER___C__DISPLAYCLASS103_0__SHOWQUITBATTLEDIALOG_G__ONCLICKOK_0_OFFSET UNITYSDK_OFFSET(0x1C6787F0)

namespace MoleMole
{
	inline static constexpr unsigned int UIInLevelPauseDialogPopWindowController___c__DisplayClass103_0_TypeDefinitionIndex = 69229;

	class UIInLevelPauseDialogPopWindowController___c__DisplayClass103_0 : public ::System::Object
	{
	public:
		::KLAALPHACFG* rawContext; // 0x10
		::CJLGAHPBMNL* context; // 0x18
		::MoleMole::UIInLevelPauseDialogPopWindowController* __4__this; // 0x20
		::System::Action* onConfirm; // 0x28

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIINLEVELPAUSEDIALOGPOPWINDOWCONTROLLER___C__DISPLAYCLASS103_0__CTOR_OFFSET))(this);
		}

		::System::Void _ShowQuitBattleDialog_g__OnClickOk_0()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIINLEVELPAUSEDIALOGPOPWINDOWCONTROLLER___C__DISPLAYCLASS103_0__SHOWQUITBATTLEDIALOG_G__ONCLICKOK_0_OFFSET))(this);
		}
	};
}
