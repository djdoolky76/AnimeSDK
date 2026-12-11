#pragma once
#include "unitysdk/unitysdk.h"

namespace miHoYo::HYG
{
	inline static constexpr unsigned int EEntryDisplay_TypeDefinitionIndex = 25288;

	enum class EEntryDisplay : ::System::Int32
	{
		Button = 0,
		DropDown = 1,
		Slider = 2,
		Switch = 3,
		Text = 4,
		ShortCut = 5,
	};
}
