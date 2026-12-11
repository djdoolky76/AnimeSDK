#pragma once
#include "unitysdk/unitysdk.h"

namespace miHoYo::HYG::Tutorial
{
	inline static constexpr unsigned int GestureType_TypeDefinitionIndex = 25554;

	enum class GestureType : ::System::Int32
	{
		Click = 0,
		LongPress = 1,
		LeftRight = 2,
		UpDown = 3,
		DownToUp = 4,
		UpToDown = 5,
		LeftToRight = 6,
		RightToLeft = 7,
	};
}
