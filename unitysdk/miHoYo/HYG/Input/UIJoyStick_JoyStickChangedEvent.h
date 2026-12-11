#pragma once
#include "unitysdk/unitysdk.h"

#define MIHOYO_HYG_INPUT_UIJOYSTICK_JOYSTICKCHANGEDEVENT__CTOR_OFFSET UNITYSDK_OFFSET(0x8DC73B0)

namespace miHoYo::HYG::Input
{
	inline static constexpr unsigned int UIJoyStick_JoyStickChangedEvent_TypeDefinitionIndex = 21301;

	class UIJoyStick_JoyStickChangedEvent
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_INPUT_UIJOYSTICK_JOYSTICKCHANGEDEVENT__CTOR_OFFSET))(this);
		}
	};
}
