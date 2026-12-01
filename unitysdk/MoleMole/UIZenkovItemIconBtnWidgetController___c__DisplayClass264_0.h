#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class LLCDNGJDBDO;
namespace MoleMole { class UIZenkovItemIconBtnWidgetController; }

#define MOLEMOLE_UIZENKOVITEMICONBTNWIDGETCONTROLLER___C__DISPLAYCLASS264_0__CTOR_OFFSET UNITYSDK_OFFSET(0x1A4D76F0)
#define MOLEMOLE_UIZENKOVITEMICONBTNWIDGETCONTROLLER___C__DISPLAYCLASS264_0__DELEQUIPNEWHINT_B__0_OFFSET UNITYSDK_OFFSET(0x1A4D7700)

namespace MoleMole
{
	inline static constexpr unsigned int UIZenkovItemIconBtnWidgetController___c__DisplayClass264_0_TypeDefinitionIndex = 44357;

	class UIZenkovItemIconBtnWidgetController___c__DisplayClass264_0 : public ::System::Object
	{
	public:
		::LLCDNGJDBDO* itemData; // 0x10
		::MoleMole::UIZenkovItemIconBtnWidgetController* __4__this; // 0x18

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIZENKOVITEMICONBTNWIDGETCONTROLLER___C__DISPLAYCLASS264_0__CTOR_OFFSET))(this);
		}

		::System::Void _DelEquipNewHint_b__0()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIZENKOVITEMICONBTNWIDGETCONTROLLER___C__DISPLAYCLASS264_0__DELEQUIPNEWHINT_B__0_OFFSET))(this);
		}
	};
}
