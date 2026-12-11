#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/UnityEngine/Vector2.h"
#include "unitysdk/miHoYo/HYG/Input/JoyPadKeyTip.h"
#include "unitysdk/miHoYo/HYG/Input/ShortcutTipShowCondition.h"

namespace miHoYo::HYG::Localization { class TextMapContent; }

#define MIHOYO_HYG_INPUT_JOYPADTIPENTRY__CTOR_OFFSET UNITYSDK_OFFSET(0xB78F960)

namespace miHoYo::HYG::Input
{
	inline static constexpr unsigned int JoypadTipEntry_TypeDefinitionIndex = 8756;

	class JoypadTipEntry : public ::System::Object
	{
	public:
		::miHoYo::HYG::Input::JoyPadKeyTip joyPadKeyTip; // 0x10
		::System::Byte _padding0[0x4];
		::miHoYo::HYG::Localization::TextMapContent* tipText; // 0x18
		::miHoYo::HYG::Input::ShortcutTipShowCondition showCondition; // 0x20
		::System::Int32 priority; // 0x24
		::UnityEngine::Vector2 iconSize; // 0x28

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_INPUT_JOYPADTIPENTRY__CTOR_OFFSET))(this);
		}
	};
}
