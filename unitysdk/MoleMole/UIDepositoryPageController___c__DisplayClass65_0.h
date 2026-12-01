#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class LLCDNGJDBDO;
namespace MoleMole { class UIDepositoryPageController; }

#define MOLEMOLE_UIDEPOSITORYPAGECONTROLLER___C__DISPLAYCLASS65_0__CTOR_OFFSET UNITYSDK_OFFSET(0x19468EC0)
#define MOLEMOLE_UIDEPOSITORYPAGECONTROLLER___C__DISPLAYCLASS65_0__ONSHOWEQUIPWEAPON_B__0_OFFSET UNITYSDK_OFFSET(0x19468ED0)

namespace MoleMole
{
	inline static constexpr unsigned int UIDepositoryPageController___c__DisplayClass65_0_TypeDefinitionIndex = 93921;

	class UIDepositoryPageController___c__DisplayClass65_0 : public ::System::Object
	{
	public:
		::LLCDNGJDBDO* itemData; // 0x10
		::MoleMole::UIDepositoryPageController* __4__this; // 0x18

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIDEPOSITORYPAGECONTROLLER___C__DISPLAYCLASS65_0__CTOR_OFFSET))(this);
		}

		::System::Void _OnShowEquipWeapon_b__0()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIDEPOSITORYPAGECONTROLLER___C__DISPLAYCLASS65_0__ONSHOWEQUIPWEAPON_B__0_OFFSET))(this);
		}
	};
}
