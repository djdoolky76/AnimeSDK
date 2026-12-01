#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class FJGNHIGJAJJ;
namespace MoleMole { class UIStrategyGuidePageController; }

#define MOLEMOLE_UISTRATEGYGUIDEPAGECONTROLLER___C__DISPLAYCLASS95_0__CTOR_OFFSET UNITYSDK_OFFSET(0x18FDEA40)
#define MOLEMOLE_UISTRATEGYGUIDEPAGECONTROLLER___C__DISPLAYCLASS95_0__ONCURWEAPONITEMCLICK_B__0_OFFSET UNITYSDK_OFFSET(0x18FDEA50)

namespace MoleMole
{
	inline static constexpr unsigned int UIStrategyGuidePageController___c__DisplayClass95_0_TypeDefinitionIndex = 48647;

	class UIStrategyGuidePageController___c__DisplayClass95_0 : public ::System::Object
	{
	public:
		::MoleMole::UIStrategyGuidePageController* __4__this; // 0x10
		::FJGNHIGJAJJ* weaponData; // 0x18

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UISTRATEGYGUIDEPAGECONTROLLER___C__DISPLAYCLASS95_0__CTOR_OFFSET))(this);
		}

		::System::Void _OnCurWeaponItemClick_b__0()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UISTRATEGYGUIDEPAGECONTROLLER___C__DISPLAYCLASS95_0__ONCURWEAPONITEMCLICK_B__0_OFFSET))(this);
		}
	};
}
