#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/MoleMole/UIInLevelMonsterHudWidgetChildWindowController.h"

namespace System { class String; }

#define MOLEMOLE_UIINLEVELMONSTERBOSSHUDWIDGETCHILDWINDOWCONTROLLER_GET_HUDFADEINANIMNAME_OFFSET UNITYSDK_OFFSET(0x1A61D2F0)
#define MOLEMOLE_UIINLEVELMONSTERBOSSHUDWIDGETCHILDWINDOWCONTROLLER_GET_HUDFADEOUTANIMNAME_OFFSET UNITYSDK_OFFSET(0x1A61D330)
#define MOLEMOLE_UIINLEVELMONSTERBOSSHUDWIDGETCHILDWINDOWCONTROLLER_GET_ISBOSS_OFFSET UNITYSDK_OFFSET(0x1A61D2E0)
#define MOLEMOLE_UIINLEVELMONSTERBOSSHUDWIDGETCHILDWINDOWCONTROLLER__CTOR_OFFSET UNITYSDK_OFFSET(0x1A61D370)

namespace MoleMole
{
	inline static constexpr unsigned int UIInLevelMonsterBossHudWidgetChildWindowController_TypeDefinitionIndex = 48518;

	class UIInLevelMonsterBossHudWidgetChildWindowController : public ::MoleMole::UIInLevelMonsterHudWidgetChildWindowController
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIINLEVELMONSTERBOSSHUDWIDGETCHILDWINDOWCONTROLLER__CTOR_OFFSET))(this);
		}

		::System::Boolean get_IsBoss()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIINLEVELMONSTERBOSSHUDWIDGETCHILDWINDOWCONTROLLER_GET_ISBOSS_OFFSET))(this);
		}

		::System::String* get_HudFadeInAnimName()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIINLEVELMONSTERBOSSHUDWIDGETCHILDWINDOWCONTROLLER_GET_HUDFADEINANIMNAME_OFFSET))(this);
		}

		::System::String* get_HudFadeOutAnimName()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIINLEVELMONSTERBOSSHUDWIDGETCHILDWINDOWCONTROLLER_GET_HUDFADEOUTANIMNAME_OFFSET))(this);
		}
	};
}
