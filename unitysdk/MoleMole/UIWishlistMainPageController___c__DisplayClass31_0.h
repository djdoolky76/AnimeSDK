#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class NCADIOKJGCI;
namespace MoleMole { class UIWishlistMainPageController; }

#define MOLEMOLE_UIWISHLISTMAINPAGECONTROLLER___C__DISPLAYCLASS31_0__CTOR_OFFSET UNITYSDK_OFFSET(0x1A237270)
#define MOLEMOLE_UIWISHLISTMAINPAGECONTROLLER___C__DISPLAYCLASS31_0__SHOWWEAPONLEVELUPPROCESS_B__0_OFFSET UNITYSDK_OFFSET(0x1A237280)
#define MOLEMOLE_UIWISHLISTMAINPAGECONTROLLER___C__DISPLAYCLASS31_0__SHOWWEAPONLEVELUPPROCESS_B__1_OFFSET UNITYSDK_OFFSET(0x1A237300)

namespace MoleMole
{
	inline static constexpr unsigned int UIWishlistMainPageController___c__DisplayClass31_0_TypeDefinitionIndex = 96160;

	class UIWishlistMainPageController___c__DisplayClass31_0 : public ::System::Object
	{
	public:
		::MoleMole::UIWishlistMainPageController* __4__this; // 0x10
		::NCADIOKJGCI* itemConfig; // 0x18

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIWISHLISTMAINPAGECONTROLLER___C__DISPLAYCLASS31_0__CTOR_OFFSET))(this);
		}

		::System::Void _ShowWeaponLevelUpProcess_b__0()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIWISHLISTMAINPAGECONTROLLER___C__DISPLAYCLASS31_0__SHOWWEAPONLEVELUPPROCESS_B__0_OFFSET))(this);
		}

		::System::Void _ShowWeaponLevelUpProcess_b__1()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIWISHLISTMAINPAGECONTROLLER___C__DISPLAYCLASS31_0__SHOWWEAPONLEVELUPPROCESS_B__1_OFFSET))(this);
		}
	};
}
