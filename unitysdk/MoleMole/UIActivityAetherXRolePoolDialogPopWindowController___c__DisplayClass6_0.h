#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/KFPLIBLCPLG_BILLFDAJGAF.h"
#include "unitysdk/System/Object.h"

namespace MoleMole { class UIActivityAetherXRolePoolDialogPopWindowController; }
namespace System { class Action; }

#define MOLEMOLE_UIACTIVITYAETHERXROLEPOOLDIALOGPOPWINDOWCONTROLLER___C__DISPLAYCLASS6_0__CTOR_OFFSET UNITYSDK_OFFSET(0x1B0E0070)
#define MOLEMOLE_UIACTIVITYAETHERXROLEPOOLDIALOGPOPWINDOWCONTROLLER___C__DISPLAYCLASS6_0__ONUIINIT_B__1_OFFSET UNITYSDK_OFFSET(0x1B0E0080)
#define MOLEMOLE_UIACTIVITYAETHERXROLEPOOLDIALOGPOPWINDOWCONTROLLER___C__DISPLAYCLASS6_0__ONUIINIT_B__2_OFFSET UNITYSDK_OFFSET(0x1B0E0260)

namespace MoleMole
{
	inline static constexpr unsigned int UIActivityAetherXRolePoolDialogPopWindowController___c__DisplayClass6_0_TypeDefinitionIndex = 44042;

	class UIActivityAetherXRolePoolDialogPopWindowController___c__DisplayClass6_0 : public ::System::Object
	{
	public:
		::System::Action* __9__2; // 0x10
		::MoleMole::UIActivityAetherXRolePoolDialogPopWindowController* __4__this; // 0x18
		::System::Single fadeDuration; // 0x20

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIACTIVITYAETHERXROLEPOOLDIALOGPOPWINDOWCONTROLLER___C__DISPLAYCLASS6_0__CTOR_OFFSET))(this);
		}

		::System::Void _OnUIInit_b__1(::KFPLIBLCPLG_BILLFDAJGAF _)
		{
			return ((::System::Void(*)(::PVOID, ::KFPLIBLCPLG_BILLFDAJGAF))((::PBYTE)hIl2Cpp + MOLEMOLE_UIACTIVITYAETHERXROLEPOOLDIALOGPOPWINDOWCONTROLLER___C__DISPLAYCLASS6_0__ONUIINIT_B__1_OFFSET))(this, _);
		}

		::System::Void _OnUIInit_b__2()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIACTIVITYAETHERXROLEPOOLDIALOGPOPWINDOWCONTROLLER___C__DISPLAYCLASS6_0__ONUIINIT_B__2_OFFSET))(this);
		}
	};
}
