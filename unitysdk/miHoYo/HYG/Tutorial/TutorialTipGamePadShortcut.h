#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/miHoYo/HYG/Input/JoyPadKeyTip.h"
#include "unitysdk/miHoYo/HYG/Tutorial/TutorialShortcutDataBase.h"

namespace miHoYo::HYG::Input { class PlayerControlConfig_TutorialJoypadInfoCfg; }

#define MIHOYO_HYG_TUTORIAL_TUTORIALTIPGAMEPADSHORTCUT_GET_CFG_OFFSET UNITYSDK_OFFSET(0x8D41550)
#define MIHOYO_HYG_TUTORIAL_TUTORIALTIPGAMEPADSHORTCUT__CTOR_OFFSET UNITYSDK_OFFSET(0x8D41590)

namespace miHoYo::HYG::Tutorial
{
	inline static constexpr unsigned int TutorialTipGamePadShortcut_TypeDefinitionIndex = 21096;

	class TutorialTipGamePadShortcut : public ::miHoYo::HYG::Tutorial::TutorialShortcutDataBase
	{
	public:
		::miHoYo::HYG::Input::JoyPadKeyTip key; // 0x10
		::System::Byte _padding0[0x4];
		::miHoYo::HYG::Input::PlayerControlConfig_TutorialJoypadInfoCfg* _cfg; // 0x18

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_TUTORIAL_TUTORIALTIPGAMEPADSHORTCUT__CTOR_OFFSET))(this);
		}

		::miHoYo::HYG::Input::PlayerControlConfig_TutorialJoypadInfoCfg* get_cfg()
		{
			return ((::miHoYo::HYG::Input::PlayerControlConfig_TutorialJoypadInfoCfg*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_TUTORIAL_TUTORIALTIPGAMEPADSHORTCUT_GET_CFG_OFFSET))(this);
		}
	};
}
