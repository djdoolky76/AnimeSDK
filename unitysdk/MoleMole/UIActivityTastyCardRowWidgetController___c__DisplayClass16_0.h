#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace MoleMole { class UIActivityTastyCardRowWidgetController; }

#define MOLEMOLE_UIACTIVITYTASTYCARDROWWIDGETCONTROLLER___C__DISPLAYCLASS16_0__CTOR_OFFSET UNITYSDK_OFFSET(0x1CBB5D70)
#define MOLEMOLE_UIACTIVITYTASTYCARDROWWIDGETCONTROLLER___C__DISPLAYCLASS16_0__ONPLAYFINISHED_B__0_OFFSET UNITYSDK_OFFSET(0x1CBB5D80)

namespace MoleMole
{
	inline static constexpr unsigned int UIActivityTastyCardRowWidgetController___c__DisplayClass16_0_TypeDefinitionIndex = 72598;

	class UIActivityTastyCardRowWidgetController___c__DisplayClass16_0 : public ::System::Object
	{
	public:
		::MoleMole::UIActivityTastyCardRowWidgetController* __4__this; // 0x10
		::MoleMole::UIActivityTastyCardRowWidgetController* next; // 0x18
		::System::Int32 version; // 0x20

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIACTIVITYTASTYCARDROWWIDGETCONTROLLER___C__DISPLAYCLASS16_0__CTOR_OFFSET))(this);
		}

		::System::Void _OnPlayFinished_b__0()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIACTIVITYTASTYCARDROWWIDGETCONTROLLER___C__DISPLAYCLASS16_0__ONPLAYFINISHED_B__0_OFFSET))(this);
		}
	};
}
