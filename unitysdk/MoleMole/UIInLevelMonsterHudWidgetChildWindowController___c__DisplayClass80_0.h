#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/AHKGELFIJHD.h"
#include "unitysdk/System/Object.h"

namespace MoleMole { class UIInLevelBossEtherBarrierWidgetControllerBase; }
namespace MoleMole { class UIInLevelMonsterHudWidgetChildWindowController; }
namespace UnityEngine { class GameObject; }

#define MOLEMOLE_UIINLEVELMONSTERHUDWIDGETCHILDWINDOWCONTROLLER___C__DISPLAYCLASS80_0__CTOR_OFFSET UNITYSDK_OFFSET(0x1999F500)
#define MOLEMOLE_UIINLEVELMONSTERHUDWIDGETCHILDWINDOWCONTROLLER___C__DISPLAYCLASS80_0__ENSUREETHERBARRIERPRESENTER_B__0_OFFSET UNITYSDK_OFFSET(0x1999F510)

namespace MoleMole
{
	inline static constexpr unsigned int UIInLevelMonsterHudWidgetChildWindowController___c__DisplayClass80_0_TypeDefinitionIndex = 87968;

	class UIInLevelMonsterHudWidgetChildWindowController___c__DisplayClass80_0 : public ::System::Object
	{
	public:
		::MoleMole::UIInLevelMonsterHudWidgetChildWindowController* __4__this; // 0x10
		::UnityEngine::GameObject* slot; // 0x18

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIINLEVELMONSTERHUDWIDGETCHILDWINDOWCONTROLLER___C__DISPLAYCLASS80_0__CTOR_OFFSET))(this);
		}

		::MoleMole::UIInLevelBossEtherBarrierWidgetControllerBase* _EnsureEtherBarrierPresenter_b__0(::AHKGELFIJHD color)
		{
			return ((::MoleMole::UIInLevelBossEtherBarrierWidgetControllerBase*(*)(::PVOID, ::AHKGELFIJHD))((::PBYTE)hIl2Cpp + MOLEMOLE_UIINLEVELMONSTERHUDWIDGETCHILDWINDOWCONTROLLER___C__DISPLAYCLASS80_0__ENSUREETHERBARRIERPRESENTER_B__0_OFFSET))(this, color);
		}
	};
}
