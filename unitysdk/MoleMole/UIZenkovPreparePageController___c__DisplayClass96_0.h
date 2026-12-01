#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace MoleMole { class UIZenkovPreparePageController; }

#define MOLEMOLE_UIZENKOVPREPAREPAGECONTROLLER___C__DISPLAYCLASS96_0__CTOR_OFFSET UNITYSDK_OFFSET(0x1A8C1100)
#define MOLEMOLE_UIZENKOVPREPAREPAGECONTROLLER___C__DISPLAYCLASS96_0__TICKPREPAREBAGTIPS_B__0_OFFSET UNITYSDK_OFFSET(0x1A8C1110)

namespace MoleMole
{
	inline static constexpr unsigned int UIZenkovPreparePageController___c__DisplayClass96_0_TypeDefinitionIndex = 93522;

	class UIZenkovPreparePageController___c__DisplayClass96_0 : public ::System::Object
	{
	public:
		::MoleMole::UIZenkovPreparePageController* __4__this; // 0x10
		::System::Int32 generation; // 0x18

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIZENKOVPREPAREPAGECONTROLLER___C__DISPLAYCLASS96_0__CTOR_OFFSET))(this);
		}

		::System::Void _TickPrepareBagTips_b__0()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIZENKOVPREPAREPAGECONTROLLER___C__DISPLAYCLASS96_0__TICKPREPAREBAGTIPS_B__0_OFFSET))(this);
		}
	};
}
