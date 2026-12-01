#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/LMLIAOFOAOP.h"
#include "unitysdk/System/Object.h"

namespace MoleMole { class UIRoleSkillLevelUpPopWindowController; }

#define MOLEMOLE_UIROLESKILLLEVELUPPOPWINDOWCONTROLLER___C__DISPLAYCLASS19_0__CTOR_OFFSET UNITYSDK_OFFSET(0x1A1AF3F0)
#define MOLEMOLE_UIROLESKILLLEVELUPPOPWINDOWCONTROLLER___C__DISPLAYCLASS19_0__REFRESHVIEW_B__0_OFFSET UNITYSDK_OFFSET(0x1A1AF400)
#define MOLEMOLE_UIROLESKILLLEVELUPPOPWINDOWCONTROLLER___C__DISPLAYCLASS19_0__REFRESHVIEW_B__1_OFFSET UNITYSDK_OFFSET(0x1A1AF470)
#define MOLEMOLE_UIROLESKILLLEVELUPPOPWINDOWCONTROLLER___C__DISPLAYCLASS19_0__REFRESHVIEW_B__2_OFFSET UNITYSDK_OFFSET(0x1A1AF580)

namespace MoleMole
{
	inline static constexpr unsigned int UIRoleSkillLevelUpPopWindowController___c__DisplayClass19_0_TypeDefinitionIndex = 63478;

	class UIRoleSkillLevelUpPopWindowController___c__DisplayClass19_0 : public ::System::Object
	{
	public:
		::MoleMole::UIRoleSkillLevelUpPopWindowController* __4__this; // 0x10
		::LMLIAOFOAOP skill; // 0x18
		::System::Boolean closeAfterUpgradeDone; // 0x28

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIROLESKILLLEVELUPPOPWINDOWCONTROLLER___C__DISPLAYCLASS19_0__CTOR_OFFSET))(this);
		}

		::System::Void _RefreshView_b__0()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIROLESKILLLEVELUPPOPWINDOWCONTROLLER___C__DISPLAYCLASS19_0__REFRESHVIEW_B__0_OFFSET))(this);
		}

		::System::Void _RefreshView_b__1()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIROLESKILLLEVELUPPOPWINDOWCONTROLLER___C__DISPLAYCLASS19_0__REFRESHVIEW_B__1_OFFSET))(this);
		}

		::System::Void _RefreshView_b__2()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIROLESKILLLEVELUPPOPWINDOWCONTROLLER___C__DISPLAYCLASS19_0__REFRESHVIEW_B__2_OFFSET))(this);
		}
	};
}
