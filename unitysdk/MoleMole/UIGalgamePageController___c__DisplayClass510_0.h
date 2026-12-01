#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class IHKDCKGJBDF;
class LNCEMMCJFEO;

#define MOLEMOLE_UIGALGAMEPAGECONTROLLER___C__DISPLAYCLASS510_0__CTOR_OFFSET UNITYSDK_OFFSET(0x1C02E920)
#define MOLEMOLE_UIGALGAMEPAGECONTROLLER___C__DISPLAYCLASS510_0__PLAYTWOPEOPLECLOSING_B__0_OFFSET UNITYSDK_OFFSET(0x1C02E930)

namespace MoleMole
{
	inline static constexpr unsigned int UIGalgamePageController___c__DisplayClass510_0_TypeDefinitionIndex = 88759;

	class UIGalgamePageController___c__DisplayClass510_0 : public ::System::Object
	{
	public:
		::LNCEMMCJFEO* roleInfo; // 0x10
		::IHKDCKGJBDF* avatarSetting; // 0x18

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIGALGAMEPAGECONTROLLER___C__DISPLAYCLASS510_0__CTOR_OFFSET))(this);
		}

		::System::Void _PlayTwoPeopleClosing_b__0()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIGALGAMEPAGECONTROLLER___C__DISPLAYCLASS510_0__PLAYTWOPEOPLECLOSING_B__0_OFFSET))(this);
		}
	};
}
