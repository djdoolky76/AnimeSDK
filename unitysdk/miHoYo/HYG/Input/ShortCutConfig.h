#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/UnityEngine/Vector2.h"
#include "unitysdk/miHoYo/HYG/Input/JoyPadKeyTip.h"
#include "unitysdk/miHoYo/HYG/Input/KeyMouseTip.h"
#include "unitysdk/miHoYo/HYG/Input/ShortcutStyle.h"
#include "unitysdk/MemoryPack/MemoryPackReader.h"

#define MIHOYO_HYG_INPUT_SHORTCUTCONFIG_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0xC0D75E0)
#define MIHOYO_HYG_INPUT_SHORTCUTCONFIG__CTOR_OFFSET UNITYSDK_OFFSET(0xC0D75C0)

namespace miHoYo::HYG::Input
{
	inline static constexpr unsigned int ShortCutConfig_TypeDefinitionIndex = 11524;

	class ShortCutConfig : public ::System::Object
	{
	public:
		::System::Boolean bTutorialMode; // 0x10
		::System::Boolean diffImgSize; // 0x11
		::System::Boolean showInKeyMouse; // 0x12
		::System::Byte _padding0[0x1];
		::UnityEngine::Vector2 keyMouseImgSize; // 0x14
		::miHoYo::HYG::Input::ShortcutStyle keyMouseShortcutStyle; // 0x1C
		::miHoYo::HYG::Input::KeyMouseTip keyMouseTip; // 0x20
		::System::Boolean showInJoypad; // 0x24
		::System::Byte _padding1[0x3];
		::UnityEngine::Vector2 joypadImgSize; // 0x28
		::miHoYo::HYG::Input::ShortcutStyle joyPadShortcutStyle; // 0x30
		::miHoYo::HYG::Input::JoyPadKeyTip joyPadKeyTip; // 0x34
		::System::Boolean isPriorityMode; // 0x38
		::System::Byte _padding2[0x3];
		::System::Int32 priorty; // 0x3C

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_INPUT_SHORTCUTCONFIG__CTOR_OFFSET))(this);
		}

		::System::Void HYGPackRead(::MemoryPack::MemoryPackReader& AE218F7B6DB3A24C)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_INPUT_SHORTCUTCONFIG_HYGPACKREAD_OFFSET))(this, AE218F7B6DB3A24C);
		}
	};
}
