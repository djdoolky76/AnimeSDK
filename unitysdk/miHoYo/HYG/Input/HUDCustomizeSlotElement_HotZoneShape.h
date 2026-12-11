#pragma once
#include "unitysdk/unitysdk.h"

namespace miHoYo::HYG::Input
{
	inline static constexpr unsigned int HUDCustomizeSlotElement_HotZoneShape_TypeDefinitionIndex = 6625;

	enum class HUDCustomizeSlotElement_HotZoneShape : ::System::Int32
	{
		Rectangle = 0,
		Circle = 1,
		JoystickRectangle = 2,
	};
}
