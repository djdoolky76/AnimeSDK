#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/UnityEngine/Vector2.h"
#include "unitysdk/miHoYo/HYG/Input/JoyPadKeyTip.h"

namespace miHoYo::HYG::Input { class JoypadTipEntry; }
namespace miHoYo::HYG::Localization { class TextMapContent; }

#define MIHOYO_HYG_INPUT_JOYPADTIPCONFIG_TOENTRY_OFFSET UNITYSDK_OFFSET(0xB074280)
#define MIHOYO_HYG_INPUT_JOYPADTIPCONFIG__CTOR_OFFSET UNITYSDK_OFFSET(0xB074240)

namespace miHoYo::HYG::Input
{
	inline static constexpr unsigned int JoypadTipConfig_TypeDefinitionIndex = 6058;

	class JoypadTipConfig : public ::System::Object
	{
	public:
		::miHoYo::HYG::Input::JoyPadKeyTip joyPadKeyTip; // 0x10
		::System::Byte _padding0[0x4];
		::miHoYo::HYG::Localization::TextMapContent* tipText; // 0x18
		::System::Int32 priority; // 0x20
		::UnityEngine::Vector2 iconSize; // 0x24

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_INPUT_JOYPADTIPCONFIG__CTOR_OFFSET))(this);
		}

		::miHoYo::HYG::Input::JoypadTipEntry* ToEntry()
		{
			return ((::miHoYo::HYG::Input::JoypadTipEntry*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_INPUT_JOYPADTIPCONFIG_TOENTRY_OFFSET))(this);
		}
	};
}
