#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace MoleMole { class UIHumanCannonBallWidgetController; }
namespace System { class Action; }

#define MOLEMOLE_UIHUMANCANNONBALLWIDGETCONTROLLER___C__DISPLAYCLASS85_0__CTOR_OFFSET UNITYSDK_OFFSET(0x19B35470)
#define MOLEMOLE_UIHUMANCANNONBALLWIDGETCONTROLLER___C__DISPLAYCLASS85_0__PLAYPRESENTATIONANIM_B__0_OFFSET UNITYSDK_OFFSET(0x19B35480)

namespace MoleMole
{
	inline static constexpr unsigned int UIHumanCannonBallWidgetController___c__DisplayClass85_0_TypeDefinitionIndex = 61750;

	class UIHumanCannonBallWidgetController___c__DisplayClass85_0 : public ::System::Object
	{
	public:
		::System::Action* onFinished; // 0x10
		::MoleMole::UIHumanCannonBallWidgetController* __4__this; // 0x18
		::System::Int32 version; // 0x20

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIHUMANCANNONBALLWIDGETCONTROLLER___C__DISPLAYCLASS85_0__CTOR_OFFSET))(this);
		}

		::System::Void _PlayPresentationAnim_b__0()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIHUMANCANNONBALLWIDGETCONTROLLER___C__DISPLAYCLASS85_0__PLAYPRESENTATIONANIM_B__0_OFFSET))(this);
		}
	};
}
