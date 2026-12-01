#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class PHADCHBODGD;
namespace MoleMole { class UIGeneralTipsPopWindowController; }
namespace System { class Action; }

#define MOLEMOLE_UIROLEEQUIPREPLACEWIDGETCONTROLLER___C__DISPLAYCLASS133_1__CTOR_OFFSET UNITYSDK_OFFSET(0x1B7B0C90)
#define MOLEMOLE_UIROLEEQUIPREPLACEWIDGETCONTROLLER___C__DISPLAYCLASS133_1__TRYSHOWPROFRESSIONLACKWEAPONTIP_G__SETGENERALCTRL_4_OFFSET UNITYSDK_OFFSET(0x1B7B0CA0)

namespace MoleMole
{
	inline static constexpr unsigned int UIRoleEquipReplaceWidgetController___c__DisplayClass133_1_TypeDefinitionIndex = 69865;

	template <typename T>
	class UIRoleEquipReplaceWidgetController___c__DisplayClass133_1 : public ::System::Object
	{
	public:
		::PHADCHBODGD* generalTip; // 0x10
		::System::Action* closeCb; // 0x18
		::System::Action* okBtnCb; // 0x20

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIROLEEQUIPREPLACEWIDGETCONTROLLER___C__DISPLAYCLASS133_1__CTOR_OFFSET))(this);
		}

		::System::Void _TryShowProfressionLackWeaponTip_g__SetGeneralCtrl_4(::MoleMole::UIGeneralTipsPopWindowController* ctrl)
		{
			return ((::System::Void(*)(::PVOID, ::MoleMole::UIGeneralTipsPopWindowController*))((::PBYTE)hIl2Cpp + MOLEMOLE_UIROLEEQUIPREPLACEWIDGETCONTROLLER___C__DISPLAYCLASS133_1__TRYSHOWPROFRESSIONLACKWEAPONTIP_G__SETGENERALCTRL_4_OFFSET))(this, ctrl);
		}
	};
}
