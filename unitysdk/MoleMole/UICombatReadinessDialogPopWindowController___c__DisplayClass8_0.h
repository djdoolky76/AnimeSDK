#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class BLLFPEMBIGP;
class FDMDIAIFDHO;
namespace MoleMole { class UICombatReadinessDialogPopWindowController; }
namespace System { class Action; }

#define MOLEMOLE_UICOMBATREADINESSDIALOGPOPWINDOWCONTROLLER___C__DISPLAYCLASS8_0__CTOR_OFFSET UNITYSDK_OFFSET(0x1A822D40)
#define MOLEMOLE_UICOMBATREADINESSDIALOGPOPWINDOWCONTROLLER___C__DISPLAYCLASS8_0__REFRESHMAINSTORYVIEW_B__0_OFFSET UNITYSDK_OFFSET(0x1A822D50)
#define MOLEMOLE_UICOMBATREADINESSDIALOGPOPWINDOWCONTROLLER___C__DISPLAYCLASS8_0__REFRESHMAINSTORYVIEW_B__1_OFFSET UNITYSDK_OFFSET(0x1A822DE0)

namespace MoleMole
{
	inline static constexpr unsigned int UICombatReadinessDialogPopWindowController___c__DisplayClass8_0_TypeDefinitionIndex = 80617;

	class UICombatReadinessDialogPopWindowController___c__DisplayClass8_0 : public ::System::Object
	{
	public:
		::FDMDIAIFDHO* template_; // 0x10
		::MoleMole::UICombatReadinessDialogPopWindowController* __4__this; // 0x18
		::BLLFPEMBIGP* archiveFileQuestTemplateExt; // 0x20
		::System::Action* __9__1; // 0x28
		::System::Int32 curTapeIndex; // 0x30

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UICOMBATREADINESSDIALOGPOPWINDOWCONTROLLER___C__DISPLAYCLASS8_0__CTOR_OFFSET))(this);
		}

		::System::Void _RefreshMainStoryView_b__0()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UICOMBATREADINESSDIALOGPOPWINDOWCONTROLLER___C__DISPLAYCLASS8_0__REFRESHMAINSTORYVIEW_B__0_OFFSET))(this);
		}

		::System::Void _RefreshMainStoryView_b__1()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UICOMBATREADINESSDIALOGPOPWINDOWCONTROLLER___C__DISPLAYCLASS8_0__REFRESHMAINSTORYVIEW_B__1_OFFSET))(this);
		}
	};
}
