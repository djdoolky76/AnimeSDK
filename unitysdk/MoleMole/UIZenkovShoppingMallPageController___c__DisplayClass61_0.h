#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class HBHMNJDKPLM;
class JCEOBIJAMKJ;
class NEMGNDMOBOM;
namespace MoleMole { class UIZenkovShoppingMallPageController; }

#define MOLEMOLE_UIZENKOVSHOPPINGMALLPAGECONTROLLER___C__DISPLAYCLASS61_0__CTOR_OFFSET UNITYSDK_OFFSET(0x12B6E710)
#define MOLEMOLE_UIZENKOVSHOPPINGMALLPAGECONTROLLER___C__DISPLAYCLASS61_0__DOBUY_B__0_OFFSET UNITYSDK_OFFSET(0x12B6E720)
#define MOLEMOLE_UIZENKOVSHOPPINGMALLPAGECONTROLLER___C__DISPLAYCLASS61_0__DOBUY_B__1_OFFSET UNITYSDK_OFFSET(0x12B6EA30)

namespace MoleMole
{
	inline static constexpr unsigned int UIZenkovShoppingMallPageController___c__DisplayClass61_0_TypeDefinitionIndex = 83736;

	class UIZenkovShoppingMallPageController___c__DisplayClass61_0 : public ::System::Object
	{
	public:
		::HBHMNJDKPLM* param; // 0x10
		::JCEOBIJAMKJ* itemConfig; // 0x18
		::MoleMole::UIZenkovShoppingMallPageController* __4__this; // 0x20

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIZENKOVSHOPPINGMALLPAGECONTROLLER___C__DISPLAYCLASS61_0__CTOR_OFFSET))(this);
		}

		::System::Void _DoBuy_b__0()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIZENKOVSHOPPINGMALLPAGECONTROLLER___C__DISPLAYCLASS61_0__DOBUY_B__0_OFFSET))(this);
		}

		::System::Void _DoBuy_b__1(::NEMGNDMOBOM* rsp)
		{
			return ((::System::Void(*)(::PVOID, ::NEMGNDMOBOM*))((::PBYTE)hIl2Cpp + MOLEMOLE_UIZENKOVSHOPPINGMALLPAGECONTROLLER___C__DISPLAYCLASS61_0__DOBUY_B__1_OFFSET))(this, rsp);
		}
	};
}
