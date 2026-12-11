#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/miHoYo/HYG/Input/JoyPadKeyTip.h"
#include "unitysdk/miHoYo/HYG/Input/ShortCutShowType.h"
#include "unitysdk/MemoryPack/MemoryPackReader.h"

namespace System { class String; }

#define MIHOYO_HYG_INPUT_PLAYERCONTROLCONFIG_JOYPADINFOCFG_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0xC128C10)
#define MIHOYO_HYG_INPUT_PLAYERCONTROLCONFIG_JOYPADINFOCFG__CTOR_OFFSET UNITYSDK_OFFSET(0xC128D50)

namespace miHoYo::HYG::Input
{
	inline static constexpr unsigned int PlayerControlConfig_JoypadInfoCfg_TypeDefinitionIndex = 11641;

	class PlayerControlConfig_JoypadInfoCfg : public ::System::Object
	{
	public:
		::miHoYo::HYG::Input::JoyPadKeyTip joyPadKey; // 0x10
		::miHoYo::HYG::Input::ShortCutShowType showType; // 0x14
		::System::String* keyText; // 0x18
		::System::String* imgPath; // 0x20

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_INPUT_PLAYERCONTROLCONFIG_JOYPADINFOCFG__CTOR_OFFSET))(this);
		}

		::System::Void HYGPackRead(::MemoryPack::MemoryPackReader& AE218F7B6DB3A24C)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_INPUT_PLAYERCONTROLCONFIG_JOYPADINFOCFG_HYGPACKREAD_OFFSET))(this, AE218F7B6DB3A24C);
		}
	};
}
