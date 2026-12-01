#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace MoleMole { class UIZenkovMiningGraphicsCardRowWidgetController; }

#define MOLEMOLE_UIZENKOVMININGGRAPHICSCARDROWWIDGETCONTROLLER___C__DISPLAYCLASS96_0__CTOR_OFFSET UNITYSDK_OFFSET(0x16AA4410)
#define MOLEMOLE_UIZENKOVMININGGRAPHICSCARDROWWIDGETCONTROLLER___C__DISPLAYCLASS96_0__REFRESHSLOTLOCKED_B__0_OFFSET UNITYSDK_OFFSET(0x16AA4420)

namespace MoleMole
{
	inline static constexpr unsigned int UIZenkovMiningGraphicsCardRowWidgetController___c__DisplayClass96_0_TypeDefinitionIndex = 54314;

	class UIZenkovMiningGraphicsCardRowWidgetController___c__DisplayClass96_0 : public ::System::Object
	{
	public:
		::MoleMole::UIZenkovMiningGraphicsCardRowWidgetController* __4__this; // 0x10
		::System::Int32 capturedSlot; // 0x18

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIZENKOVMININGGRAPHICSCARDROWWIDGETCONTROLLER___C__DISPLAYCLASS96_0__CTOR_OFFSET))(this);
		}

		::System::Void _RefreshSlotLocked_b__0(::System::Int32 _)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + MOLEMOLE_UIZENKOVMININGGRAPHICSCARDROWWIDGETCONTROLLER___C__DISPLAYCLASS96_0__REFRESHSLOTLOCKED_B__0_OFFSET))(this, _);
		}
	};
}
