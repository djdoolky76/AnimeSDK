#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace MoleMole { class UIHsrTacticsFocusWidgetController; }
namespace System { class Action; }

#define MOLEMOLE_UIHSRTACTICSFOCUSWIDGETCONTROLLER___C__DISPLAYCLASS6_0__CTOR_OFFSET UNITYSDK_OFFSET(0x1A768420)
#define MOLEMOLE_UIHSRTACTICSFOCUSWIDGETCONTROLLER___C__DISPLAYCLASS6_0__PLAYFADEOUTANIMATION_B__0_OFFSET UNITYSDK_OFFSET(0x1A768430)

namespace MoleMole
{
	inline static constexpr unsigned int UIHsrTacticsFocusWidgetController___c__DisplayClass6_0_TypeDefinitionIndex = 64689;

	class UIHsrTacticsFocusWidgetController___c__DisplayClass6_0 : public ::System::Object
	{
	public:
		::System::Action* onComplete; // 0x10
		::MoleMole::UIHsrTacticsFocusWidgetController* __4__this; // 0x18

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIHSRTACTICSFOCUSWIDGETCONTROLLER___C__DISPLAYCLASS6_0__CTOR_OFFSET))(this);
		}

		::System::Void _PlayFadeOutAnimation_b__0()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIHSRTACTICSFOCUSWIDGETCONTROLLER___C__DISPLAYCLASS6_0__PLAYFADEOUTANIMATION_B__0_OFFSET))(this);
		}
	};
}
