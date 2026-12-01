#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace MoleMole { class UIGeneralTipsPopWindowController; }

#define MOLEMOLE_UIMINDSCAPEWIDGETCONTROLLER___C__DISPLAYCLASS101_2__CHANGETABSTATE_B__1_OFFSET UNITYSDK_OFFSET(0x1C32F480)
#define MOLEMOLE_UIMINDSCAPEWIDGETCONTROLLER___C__DISPLAYCLASS101_2__CTOR_OFFSET UNITYSDK_OFFSET(0x1C32F470)

namespace MoleMole
{
	inline static constexpr unsigned int UIMindscapeWidgetController___c__DisplayClass101_2_TypeDefinitionIndex = 73382;

	template <typename T1, typename T2>
	class UIMindscapeWidgetController___c__DisplayClass101_2 : public ::System::Object
	{
	public:
		::System::Object* CS___8__locals2; // 0x10
		::MoleMole::UIGeneralTipsPopWindowController* ctrl; // 0x18

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIMINDSCAPEWIDGETCONTROLLER___C__DISPLAYCLASS101_2__CTOR_OFFSET))(this);
		}

		::System::Void _ChangeTabState_b__1()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIMINDSCAPEWIDGETCONTROLLER___C__DISPLAYCLASS101_2__CHANGETABSTATE_B__1_OFFSET))(this);
		}
	};
}
