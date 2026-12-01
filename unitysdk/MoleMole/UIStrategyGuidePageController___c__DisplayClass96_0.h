#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class FJGNHIGJAJJ;
namespace System { class Action; }
namespace System { class String; }

#define MOLEMOLE_UISTRATEGYGUIDEPAGECONTROLLER___C__DISPLAYCLASS96_0__CTOR_OFFSET UNITYSDK_OFFSET(0x18FDEC40)
#define MOLEMOLE_UISTRATEGYGUIDEPAGECONTROLLER___C__DISPLAYCLASS96_0__ONWEAPONROWEQUIPBTNCLICK_B__0_OFFSET UNITYSDK_OFFSET(0x18FDEC50)
#define MOLEMOLE_UISTRATEGYGUIDEPAGECONTROLLER___C__DISPLAYCLASS96_0__ONWEAPONROWEQUIPBTNCLICK_B__1_OFFSET UNITYSDK_OFFSET(0x18FDEDF0)

namespace MoleMole
{
	inline static constexpr unsigned int UIStrategyGuidePageController___c__DisplayClass96_0_TypeDefinitionIndex = 48643;

	class UIStrategyGuidePageController___c__DisplayClass96_0 : public ::System::Object
	{
	public:
		::System::String* textKey; // 0x10
		::FJGNHIGJAJJ* bestWeapon; // 0x18
		::FJGNHIGJAJJ* curWeaponData; // 0x20
		::System::Action* __9__1; // 0x28
		::System::UInt32 avatarId; // 0x30

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UISTRATEGYGUIDEPAGECONTROLLER___C__DISPLAYCLASS96_0__CTOR_OFFSET))(this);
		}

		::System::Void _OnWeaponRowEquipBtnClick_b__0()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UISTRATEGYGUIDEPAGECONTROLLER___C__DISPLAYCLASS96_0__ONWEAPONROWEQUIPBTNCLICK_B__0_OFFSET))(this);
		}

		::System::Void _OnWeaponRowEquipBtnClick_b__1()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UISTRATEGYGUIDEPAGECONTROLLER___C__DISPLAYCLASS96_0__ONWEAPONROWEQUIPBTNCLICK_B__1_OFFSET))(this);
		}
	};
}
