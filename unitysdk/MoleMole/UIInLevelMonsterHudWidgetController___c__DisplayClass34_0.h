#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/AHKGELFIJHD.h"
#include "unitysdk/System/Object.h"

namespace MoleMole { class UIInLevelBossEtherBarrierWidgetControllerBase; }
namespace MoleMole { class UIInLevelMonsterHudWidgetController; }
namespace UnityEngine { class GameObject; }

#define MOLEMOLE_UIINLEVELMONSTERHUDWIDGETCONTROLLER___C__DISPLAYCLASS34_0__CTOR_OFFSET UNITYSDK_OFFSET(0x19B420B0)
#define MOLEMOLE_UIINLEVELMONSTERHUDWIDGETCONTROLLER___C__DISPLAYCLASS34_0__INITIALIZEETHERBARRIERPRESENTER_B__0_OFFSET UNITYSDK_OFFSET(0x19B420C0)
#define MOLEMOLE_UIINLEVELMONSTERHUDWIDGETCONTROLLER___C__DISPLAYCLASS34_0__INITIALIZEETHERBARRIERPRESENTER_B__1_OFFSET UNITYSDK_OFFSET(0x19B420D0)

namespace MoleMole
{
	inline static constexpr unsigned int UIInLevelMonsterHudWidgetController___c__DisplayClass34_0_TypeDefinitionIndex = 90688;

	class UIInLevelMonsterHudWidgetController___c__DisplayClass34_0 : public ::System::Object
	{
	public:
		::MoleMole::UIInLevelMonsterHudWidgetController* __4__this; // 0x10
		::UnityEngine::GameObject* slot; // 0x18

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIINLEVELMONSTERHUDWIDGETCONTROLLER___C__DISPLAYCLASS34_0__CTOR_OFFSET))(this);
		}

		::System::Void _InitializeEtherBarrierPresenter_b__0(::System::Boolean visible)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + MOLEMOLE_UIINLEVELMONSTERHUDWIDGETCONTROLLER___C__DISPLAYCLASS34_0__INITIALIZEETHERBARRIERPRESENTER_B__0_OFFSET))(this, visible);
		}

		::MoleMole::UIInLevelBossEtherBarrierWidgetControllerBase* _InitializeEtherBarrierPresenter_b__1(::AHKGELFIJHD color)
		{
			return ((::MoleMole::UIInLevelBossEtherBarrierWidgetControllerBase*(*)(::PVOID, ::AHKGELFIJHD))((::PBYTE)hIl2Cpp + MOLEMOLE_UIINLEVELMONSTERHUDWIDGETCONTROLLER___C__DISPLAYCLASS34_0__INITIALIZEETHERBARRIERPRESENTER_B__1_OFFSET))(this, color);
		}
	};
}
