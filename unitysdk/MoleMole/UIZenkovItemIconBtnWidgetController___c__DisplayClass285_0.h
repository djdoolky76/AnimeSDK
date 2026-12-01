#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace MoleMole { class UIZenkovItemIconBtnWidgetController; }
namespace System { template <typename T> class Func_1; }

#define MOLEMOLE_UIZENKOVITEMICONBTNWIDGETCONTROLLER___C__DISPLAYCLASS285_0__CTOR_OFFSET UNITYSDK_OFFSET(0x14FB7500)
#define MOLEMOLE_UIZENKOVITEMICONBTNWIDGETCONTROLLER___C__DISPLAYCLASS285_0__SETDRAGENABLEDINNER_B__2_OFFSET UNITYSDK_OFFSET(0x14FB7510)

namespace MoleMole
{
	inline static constexpr unsigned int UIZenkovItemIconBtnWidgetController___c__DisplayClass285_0_TypeDefinitionIndex = 44356;

	class UIZenkovItemIconBtnWidgetController___c__DisplayClass285_0 : public ::System::Object
	{
	public:
		::System::Func_1<::System::Boolean>* userCanStartDrag; // 0x10
		::MoleMole::UIZenkovItemIconBtnWidgetController* __4__this; // 0x18

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIZENKOVITEMICONBTNWIDGETCONTROLLER___C__DISPLAYCLASS285_0__CTOR_OFFSET))(this);
		}

		::System::Boolean _SetDragEnabledInner_b__2()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIZENKOVITEMICONBTNWIDGETCONTROLLER___C__DISPLAYCLASS285_0__SETDRAGENABLEDINNER_B__2_OFFSET))(this);
		}
	};
}
