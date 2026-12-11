#pragma once
#include "unitysdk/unitysdk.h"

namespace miHoYo::HYG
{
	inline static constexpr unsigned int SettingForDebug_ESFDEntryType_TypeDefinitionIndex = 3144;

	enum class SettingForDebug_ESFDEntryType : ::System::Int32
	{
		Toggle = 0,
		DropDown = 1,
		Button = 2,
		Slider = 3,
		ShowInfo = 4,
		Input = 5,
	};
}
