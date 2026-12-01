#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class CAJPOMFEFDH;
class KPKOHBLGLEO;
namespace MoleMole { class UIHandBookHadalWidgetWidgetController; }
namespace System { class Action; }

#define MOLEMOLE_UIHANDBOOKHADALWIDGETWIDGETCONTROLLER___C__DISPLAYCLASS5_0__CTOR_OFFSET UNITYSDK_OFFSET(0x19AA5150)
#define MOLEMOLE_UIHANDBOOKHADALWIDGETWIDGETCONTROLLER___C__DISPLAYCLASS5_0__ONSHOW_B__0_OFFSET UNITYSDK_OFFSET(0x19AA5160)
#define MOLEMOLE_UIHANDBOOKHADALWIDGETWIDGETCONTROLLER___C__DISPLAYCLASS5_0__ONSHOW_B__1_OFFSET UNITYSDK_OFFSET(0x19AA58D0)
#define MOLEMOLE_UIHANDBOOKHADALWIDGETWIDGETCONTROLLER___C__DISPLAYCLASS5_0__ONSHOW_B__2_OFFSET UNITYSDK_OFFSET(0x19AA5890)

namespace MoleMole
{
	inline static constexpr unsigned int UIHandBookHadalWidgetWidgetController___c__DisplayClass5_0_TypeDefinitionIndex = 92288;

	class UIHandBookHadalWidgetWidgetController___c__DisplayClass5_0 : public ::System::Object
	{
	public:
		::KPKOHBLGLEO* shopModel; // 0x10
		::System::Action* __9__2; // 0x18
		::MoleMole::UIHandBookHadalWidgetWidgetController* __4__this; // 0x20

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIHANDBOOKHADALWIDGETWIDGETCONTROLLER___C__DISPLAYCLASS5_0__CTOR_OFFSET))(this);
		}

		::System::Void _OnShow_b__0()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIHANDBOOKHADALWIDGETWIDGETCONTROLLER___C__DISPLAYCLASS5_0__ONSHOW_B__0_OFFSET))(this);
		}

		::System::Void _OnShow_b__2()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIHANDBOOKHADALWIDGETWIDGETCONTROLLER___C__DISPLAYCLASS5_0__ONSHOW_B__2_OFFSET))(this);
		}

		::System::Void _OnShow_b__1(::CAJPOMFEFDH* error)
		{
			return ((::System::Void(*)(::PVOID, ::CAJPOMFEFDH*))((::PBYTE)hIl2Cpp + MOLEMOLE_UIHANDBOOKHADALWIDGETWIDGETCONTROLLER___C__DISPLAYCLASS5_0__ONSHOW_B__1_OFFSET))(this, error);
		}
	};
}
