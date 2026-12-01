#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class FNNGPGNPAME;
class JNHKEENAHLC;
namespace MoleMole { class UIZenkovWishListkRowWidgetController; }

#define MOLEMOLE_UIZENKOVWISHLISTKROWWIDGETCONTROLLER___C__DISPLAYCLASS19_0__CTOR_OFFSET UNITYSDK_OFFSET(0x16AB2FA0)
#define MOLEMOLE_UIZENKOVWISHLISTKROWWIDGETCONTROLLER___C__DISPLAYCLASS19_0__REFRESHREWARDITEMS_B__0_OFFSET UNITYSDK_OFFSET(0x16AB2FB0)

namespace MoleMole
{
	inline static constexpr unsigned int UIZenkovWishListkRowWidgetController___c__DisplayClass19_0_TypeDefinitionIndex = 95405;

	class UIZenkovWishListkRowWidgetController___c__DisplayClass19_0 : public ::System::Object
	{
	public:
		::MoleMole::UIZenkovWishListkRowWidgetController* __4__this; // 0x10
		::JNHKEENAHLC* viewData; // 0x18

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIZENKOVWISHLISTKROWWIDGETCONTROLLER___C__DISPLAYCLASS19_0__CTOR_OFFSET))(this);
		}

		::System::Void _RefreshRewardItems_b__0(::FNNGPGNPAME* ctrl)
		{
			return ((::System::Void(*)(::PVOID, ::FNNGPGNPAME*))((::PBYTE)hIl2Cpp + MOLEMOLE_UIZENKOVWISHLISTKROWWIDGETCONTROLLER___C__DISPLAYCLASS19_0__REFRESHREWARDITEMS_B__0_OFFSET))(this, ctrl);
		}
	};
}
