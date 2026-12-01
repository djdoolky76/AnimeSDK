#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace MoleMole { class UIHsrTacticsTipsWidgetController; }
namespace System { class Action; }

#define MOLEMOLE_UIHSRTACTICSTIPSWIDGETCONTROLLER___C__DISPLAYCLASS16_0__CTOR_OFFSET UNITYSDK_OFFSET(0x185C1300)
#define MOLEMOLE_UIHSRTACTICSTIPSWIDGETCONTROLLER___C__DISPLAYCLASS16_0__HIDETIP_B__0_OFFSET UNITYSDK_OFFSET(0x185C1310)

namespace MoleMole
{
	inline static constexpr unsigned int UIHsrTacticsTipsWidgetController___c__DisplayClass16_0_TypeDefinitionIndex = 54435;

	class UIHsrTacticsTipsWidgetController___c__DisplayClass16_0 : public ::System::Object
	{
	public:
		::System::Action* onFinished; // 0x10
		::MoleMole::UIHsrTacticsTipsWidgetController* __4__this; // 0x18
		::System::Int32 showVersion; // 0x20

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIHSRTACTICSTIPSWIDGETCONTROLLER___C__DISPLAYCLASS16_0__CTOR_OFFSET))(this);
		}

		::System::Void _HideTip_b__0()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIHSRTACTICSTIPSWIDGETCONTROLLER___C__DISPLAYCLASS16_0__HIDETIP_B__0_OFFSET))(this);
		}
	};
}
