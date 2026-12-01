#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace MoleMole { class UISummerFishAquariumFishRowWidgetController; }
namespace MoleMole { class UISummerFishAquariumPageController; }

#define MOLEMOLE_UISUMMERFISHAQUARIUMPAGECONTROLLER___C__DISPLAYCLASS31_0__CTOR_OFFSET UNITYSDK_OFFSET(0x13E1CB40)
#define MOLEMOLE_UISUMMERFISHAQUARIUMPAGECONTROLLER___C__DISPLAYCLASS31_0__ONCLICKPUTFISHBTN_B__0_OFFSET UNITYSDK_OFFSET(0x13E1CB50)

namespace MoleMole
{
	inline static constexpr unsigned int UISummerFishAquariumPageController___c__DisplayClass31_0_TypeDefinitionIndex = 77122;

	class UISummerFishAquariumPageController___c__DisplayClass31_0 : public ::System::Object
	{
	public:
		::MoleMole::UISummerFishAquariumFishRowWidgetController* ctrl; // 0x10
		::MoleMole::UISummerFishAquariumPageController* __4__this; // 0x18

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UISUMMERFISHAQUARIUMPAGECONTROLLER___C__DISPLAYCLASS31_0__CTOR_OFFSET))(this);
		}

		::System::Void _OnClickPutFishBtn_b__0()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UISUMMERFISHAQUARIUMPAGECONTROLLER___C__DISPLAYCLASS31_0__ONCLICKPUTFISHBTN_B__0_OFFSET))(this);
		}
	};
}
