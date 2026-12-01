#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace MoleMole { class UIZenkovMiningMainPageController; }
namespace MoleMole { class UIZenkovMiningMainPageController_Context; }

#define MOLEMOLE_UIZENKOVMININGMAINPAGECONTROLLER___C__DISPLAYCLASS8_0__CTOR_OFFSET UNITYSDK_OFFSET(0x17392180)
#define MOLEMOLE_UIZENKOVMININGMAINPAGECONTROLLER___C__DISPLAYCLASS8_0__ONSHOW_B__0_OFFSET UNITYSDK_OFFSET(0x17392190)

namespace MoleMole
{
	inline static constexpr unsigned int UIZenkovMiningMainPageController___c__DisplayClass8_0_TypeDefinitionIndex = 88005;

	class UIZenkovMiningMainPageController___c__DisplayClass8_0 : public ::System::Object
	{
	public:
		::MoleMole::UIZenkovMiningMainPageController* __4__this; // 0x10
		::MoleMole::UIZenkovMiningMainPageController_Context* context; // 0x18

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIZENKOVMININGMAINPAGECONTROLLER___C__DISPLAYCLASS8_0__CTOR_OFFSET))(this);
		}

		::System::Void _OnShow_b__0()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIZENKOVMININGMAINPAGECONTROLLER___C__DISPLAYCLASS8_0__ONSHOW_B__0_OFFSET))(this);
		}
	};
}
