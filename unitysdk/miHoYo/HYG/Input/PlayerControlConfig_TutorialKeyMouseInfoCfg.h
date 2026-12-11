#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/miHoYo/HYG/Input/KeyMouseTip.h"
#include "unitysdk/miHoYo/HYG/Input/KeyboardLayoutType.h"
#include "unitysdk/miHoYo/HYG/Input/ShortCutShowType.h"
#include "unitysdk/miHoYo/HYG/Input/ShortcutStyle.h"
#include "unitysdk/MemoryPack/MemoryPackReader.h"

namespace System { class String; }
namespace System::Collections::Generic { template <typename T> class List_1; }

#define MIHOYO_HYG_INPUT_PLAYERCONTROLCONFIG_TUTORIALKEYMOUSEINFOCFG_GETIMGPATHFORLAYOUT_OFFSET UNITYSDK_OFFSET(0xC129100)
#define MIHOYO_HYG_INPUT_PLAYERCONTROLCONFIG_TUTORIALKEYMOUSEINFOCFG_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0xC129280)
#define MIHOYO_HYG_INPUT_PLAYERCONTROLCONFIG_TUTORIALKEYMOUSEINFOCFG__CTOR_OFFSET UNITYSDK_OFFSET(0xC129400)

namespace miHoYo::HYG::Input
{
	inline static constexpr unsigned int PlayerControlConfig_TutorialKeyMouseInfoCfg_TypeDefinitionIndex = 11644;

	class PlayerControlConfig_TutorialKeyMouseInfoCfg : public ::System::Object
	{
	public:
		::miHoYo::HYG::Input::KeyMouseTip keyMouseTip; // 0x10
		::miHoYo::HYG::Input::ShortCutShowType showType; // 0x14
		::System::String* keyText; // 0x18
		::System::Collections::Generic::List_1<::System::String*>* imgPaths; // 0x20
		::System::String* resPath; // 0x28
		::System::Collections::Generic::List_1<::System::Object*>* layoutImgPaths; // 0x30

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_INPUT_PLAYERCONTROLCONFIG_TUTORIALKEYMOUSEINFOCFG__CTOR_OFFSET))(this);
		}

		::System::String* GetImgPathForLayout(::miHoYo::HYG::Input::ShortcutStyle BF5A4BA0841CCB5A, ::miHoYo::HYG::Input::KeyboardLayoutType A5B4AE1910A92209)
		{
			return ((::System::String*(*)(::PVOID, ::miHoYo::HYG::Input::ShortcutStyle, ::miHoYo::HYG::Input::KeyboardLayoutType))((::PBYTE)hIl2Cpp + MIHOYO_HYG_INPUT_PLAYERCONTROLCONFIG_TUTORIALKEYMOUSEINFOCFG_GETIMGPATHFORLAYOUT_OFFSET))(this, BF5A4BA0841CCB5A, A5B4AE1910A92209);
		}

		::System::Void HYGPackRead(::MemoryPack::MemoryPackReader& AE218F7B6DB3A24C)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_INPUT_PLAYERCONTROLCONFIG_TUTORIALKEYMOUSEINFOCFG_HYGPACKREAD_OFFSET))(this, AE218F7B6DB3A24C);
		}
	};
}
