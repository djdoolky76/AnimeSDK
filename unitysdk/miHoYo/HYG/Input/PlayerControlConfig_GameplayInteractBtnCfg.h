#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/miHoYo/HYG/Input/GameplayInteractTouchSlot.h"
#include "unitysdk/miHoYo/HYG/Input/InputActionType.h"
#include "unitysdk/miHoYo/HYG/Input/JoyPadKeyTip.h"
#include "unitysdk/miHoYo/HYG/Input/KeyMouseTip.h"
#include "unitysdk/MemoryPack/MemoryPackReader.h"

namespace System { class String; }

#define MIHOYO_HYG_INPUT_PLAYERCONTROLCONFIG_GAMEPLAYINTERACTBTNCFG_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0xC1269A0)
#define MIHOYO_HYG_INPUT_PLAYERCONTROLCONFIG_GAMEPLAYINTERACTBTNCFG__CTOR_OFFSET UNITYSDK_OFFSET(0xC126B40)

namespace miHoYo::HYG::Input
{
	inline static constexpr unsigned int PlayerControlConfig_GameplayInteractBtnCfg_TypeDefinitionIndex = 11617;

	class PlayerControlConfig_GameplayInteractBtnCfg : public ::System::Object
	{
	public:
		::System::Int32 id; // 0x10
		::System::Byte _padding0[0x4];
		::System::String* description; // 0x18
		::System::String* imgPath; // 0x20
		::miHoYo::HYG::Input::InputActionType keyMouseAction; // 0x28
		::miHoYo::HYG::Input::KeyMouseTip keyMouseTip; // 0x2C
		::miHoYo::HYG::Input::InputActionType joypadAction; // 0x30
		::miHoYo::HYG::Input::JoyPadKeyTip joyPadKeyTip; // 0x34
		::miHoYo::HYG::Input::GameplayInteractTouchSlot touchSlot; // 0x38

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_INPUT_PLAYERCONTROLCONFIG_GAMEPLAYINTERACTBTNCFG__CTOR_OFFSET))(this);
		}

		::System::Void HYGPackRead(::MemoryPack::MemoryPackReader& AE218F7B6DB3A24C)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_INPUT_PLAYERCONTROLCONFIG_GAMEPLAYINTERACTBTNCFG_HYGPACKREAD_OFFSET))(this, AE218F7B6DB3A24C);
		}
	};
}
