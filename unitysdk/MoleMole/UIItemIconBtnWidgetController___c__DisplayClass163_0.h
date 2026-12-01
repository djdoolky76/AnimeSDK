#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class LLCDNGJDBDO;
namespace MoleMole { class UIItemIconBtnWidgetController; }

#define MOLEMOLE_UIITEMICONBTNWIDGETCONTROLLER___C__DISPLAYCLASS163_0__CTOR_OFFSET UNITYSDK_OFFSET(0x1C9DA910)
#define MOLEMOLE_UIITEMICONBTNWIDGETCONTROLLER___C__DISPLAYCLASS163_0__DELEQUIPNEWHINT_B__0_OFFSET UNITYSDK_OFFSET(0x1C9DA920)

namespace MoleMole
{
	inline static constexpr unsigned int UIItemIconBtnWidgetController___c__DisplayClass163_0_TypeDefinitionIndex = 83492;

	class UIItemIconBtnWidgetController___c__DisplayClass163_0 : public ::System::Object
	{
	public:
		::LLCDNGJDBDO* itemData; // 0x10
		::MoleMole::UIItemIconBtnWidgetController* __4__this; // 0x18

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIITEMICONBTNWIDGETCONTROLLER___C__DISPLAYCLASS163_0__CTOR_OFFSET))(this);
		}

		::System::Void _DelEquipNewHint_b__0()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIITEMICONBTNWIDGETCONTROLLER___C__DISPLAYCLASS163_0__DELEQUIPNEWHINT_B__0_OFFSET))(this);
		}
	};
}
