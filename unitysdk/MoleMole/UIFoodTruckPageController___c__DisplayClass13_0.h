#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class PCACDBPHGPJ;
namespace MoleMole { class UIFoodTruckPageController; }
namespace System { class Action; }

#define MOLEMOLE_UIFOODTRUCKPAGECONTROLLER___C__DISPLAYCLASS13_0__CTOR_OFFSET UNITYSDK_OFFSET(0x196AEDB0)
#define MOLEMOLE_UIFOODTRUCKPAGECONTROLLER___C__DISPLAYCLASS13_0__ONSTARFADEINANIMATION_B__0_OFFSET UNITYSDK_OFFSET(0x196AEDC0)
#define MOLEMOLE_UIFOODTRUCKPAGECONTROLLER___C__DISPLAYCLASS13_0__ONSTARFADEINANIMATION_B__1_OFFSET UNITYSDK_OFFSET(0x196AF210)
#define MOLEMOLE_UIFOODTRUCKPAGECONTROLLER___C__DISPLAYCLASS13_0__ONSTARFADEINANIMATION_B__4_OFFSET UNITYSDK_OFFSET(0x196AF4D0)

namespace MoleMole
{
	inline static constexpr unsigned int UIFoodTruckPageController___c__DisplayClass13_0_TypeDefinitionIndex = 70875;

	class UIFoodTruckPageController___c__DisplayClass13_0 : public ::System::Object
	{
	public:
		::PCACDBPHGPJ* config; // 0x10
		::MoleMole::UIFoodTruckPageController* __4__this; // 0x18
		::System::Action* __9__4; // 0x20
		::System::Int32 index; // 0x28

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIFOODTRUCKPAGECONTROLLER___C__DISPLAYCLASS13_0__CTOR_OFFSET))(this);
		}

		::System::Void _OnStarFadeInAnimation_b__0()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIFOODTRUCKPAGECONTROLLER___C__DISPLAYCLASS13_0__ONSTARFADEINANIMATION_B__0_OFFSET))(this);
		}

		::System::Void _OnStarFadeInAnimation_b__1()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIFOODTRUCKPAGECONTROLLER___C__DISPLAYCLASS13_0__ONSTARFADEINANIMATION_B__1_OFFSET))(this);
		}

		::System::Void _OnStarFadeInAnimation_b__4()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIFOODTRUCKPAGECONTROLLER___C__DISPLAYCLASS13_0__ONSTARFADEINANIMATION_B__4_OFFSET))(this);
		}
	};
}
