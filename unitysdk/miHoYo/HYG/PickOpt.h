#pragma once
#include "unitysdk/unitysdk.h"

namespace miHoYo::HYG
{
	inline static constexpr unsigned int PickOpt_TypeDefinitionIndex = 3161;

	enum class PickOpt : ::System::Int32
	{
		Click = 0,
		LongPress = 1,
		ClickAndLongPress = 2,
	};
}
