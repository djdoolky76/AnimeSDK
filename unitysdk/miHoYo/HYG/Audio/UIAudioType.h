#pragma once
#include "unitysdk/unitysdk.h"

namespace miHoYo::HYG::Audio
{
	inline static constexpr unsigned int UIAudioType_TypeDefinitionIndex = 22552;

	enum class UIAudioType : ::System::Int32
	{
		None = 0,
		Click = 1,
		OnEnable = 2,
		OnDisable = 3,
		ToggleOn = 4,
		ToggleOff = 5,
		Dropdown = 6,
		DropdownShow = 7,
		DropdownHide = 8,
		Slider = 9,
		DropdownClick = 10,
		Highlighted = 11,
	};
}
