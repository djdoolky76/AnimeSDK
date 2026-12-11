#pragma once
#include "unitysdk/unitysdk.h"

namespace miHoYo::HYG::Localization
{
	inline static constexpr unsigned int TextMapUtils_LayoutTagType_TypeDefinitionIndex = 8306;

	enum class TextMapUtils_LayoutTagType : ::System::Byte
	{
		Unknown = 0,
		Touch = 1,
		KeyMouse = 2,
		Joypad = 3,
		JoypadPS4 = 4,
		JoypadPS5 = 5,
		JoypadXbox = 6,
		JoypadSwitch = 7,
		JoypadDefault = 8,
	};
}
