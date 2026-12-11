#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/miHoYo/HYG/Input/KeyMouseTip.h"
#include "unitysdk/miHoYo/HYG/Tutorial/TutorialShortcutDataBase.h"
#include "unitysdk/MemoryPack/MemoryPackReader.h"

namespace miHoYo::HYG::Input { class PlayerControlConfig_TutorialKeyMouseInfoCfg; }

#define MIHOYO_HYG_TUTORIAL_TUTORIALTIPKEYMOUSESHORTCUT_GET_CFG_OFFSET UNITYSDK_OFFSET(0x8E6CCA0)
#define MIHOYO_HYG_TUTORIAL_TUTORIALTIPKEYMOUSESHORTCUT_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0x8E6CB90)
#define MIHOYO_HYG_TUTORIAL_TUTORIALTIPKEYMOUSESHORTCUT__CTOR_OFFSET UNITYSDK_OFFSET(0x8E6CC90)
#define MIHOYO_HYG_TUTORIAL_TUTORIALTIPKEYMOUSESHORTCUT___IFIXBASEPROXY_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0x8E6CB80)

namespace miHoYo::HYG::Tutorial
{
	inline static constexpr unsigned int TutorialTipKeyMouseShortcut_TypeDefinitionIndex = 21569;

	class TutorialTipKeyMouseShortcut : public ::miHoYo::HYG::Tutorial::TutorialShortcutDataBase
	{
	public:
		::miHoYo::HYG::Input::KeyMouseTip key; // 0x10
		::System::Byte _padding0[0x4];
		::miHoYo::HYG::Input::PlayerControlConfig_TutorialKeyMouseInfoCfg* _cfg; // 0x18

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_TUTORIAL_TUTORIALTIPKEYMOUSESHORTCUT__CTOR_OFFSET))(this);
		}

		::System::Void __iFixBaseProxy_HYGPackRead(::MemoryPack::MemoryPackReader& BB578268137759BE)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_TUTORIAL_TUTORIALTIPKEYMOUSESHORTCUT___IFIXBASEPROXY_HYGPACKREAD_OFFSET))(this, BB578268137759BE);
		}

		::System::Void HYGPackRead(::MemoryPack::MemoryPackReader& AE218F7B6DB3A24C)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_TUTORIAL_TUTORIALTIPKEYMOUSESHORTCUT_HYGPACKREAD_OFFSET))(this, AE218F7B6DB3A24C);
		}

		::miHoYo::HYG::Input::PlayerControlConfig_TutorialKeyMouseInfoCfg* get_cfg()
		{
			return ((::miHoYo::HYG::Input::PlayerControlConfig_TutorialKeyMouseInfoCfg*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_TUTORIAL_TUTORIALTIPKEYMOUSESHORTCUT_GET_CFG_OFFSET))(this);
		}
	};
}
