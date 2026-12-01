#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace MoleMole { class UIZenkovGuideDetailDialogPopWindowController; }

#define MOLEMOLE_UIZENKOVGUIDEDETAILDIALOGPOPWINDOWCONTROLLER___C__DISPLAYCLASS8_0__CTOR_OFFSET UNITYSDK_OFFSET(0x14FB7410)
#define MOLEMOLE_UIZENKOVGUIDEDETAILDIALOGPOPWINDOWCONTROLLER___C__DISPLAYCLASS8_0__JUMPTOANNOUNCEMENTACCESS_B__0_OFFSET UNITYSDK_OFFSET(0x14FB7420)

namespace MoleMole
{
	inline static constexpr unsigned int UIZenkovGuideDetailDialogPopWindowController___c__DisplayClass8_0_TypeDefinitionIndex = 47160;

	class UIZenkovGuideDetailDialogPopWindowController___c__DisplayClass8_0 : public ::System::Object
	{
	public:
		::MoleMole::UIZenkovGuideDetailDialogPopWindowController* __4__this; // 0x10
		::System::Boolean closeAfterJump; // 0x18

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIZENKOVGUIDEDETAILDIALOGPOPWINDOWCONTROLLER___C__DISPLAYCLASS8_0__CTOR_OFFSET))(this);
		}

		::System::Void _JumpToAnnouncementAccess_b__0(::System::Boolean isJump)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + MOLEMOLE_UIZENKOVGUIDEDETAILDIALOGPOPWINDOWCONTROLLER___C__DISPLAYCLASS8_0__JUMPTOANNOUNCEMENTACCESS_B__0_OFFSET))(this, isJump);
		}
	};
}
