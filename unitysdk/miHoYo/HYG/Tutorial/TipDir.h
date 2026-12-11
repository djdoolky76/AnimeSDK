#pragma once
#include "unitysdk/unitysdk.h"

namespace miHoYo::HYG::Tutorial
{
	inline static constexpr unsigned int TipDir_TypeDefinitionIndex = 19381;

	enum class TipDir : ::System::Int32
	{
		UpMiddle = 0,
		UpRight = 1,
		UpLeft = 2,
		DownMiddle = 3,
		DownRight = 4,
		DownLeft = 5,
		LeftDown = 6,
		LeftUp = 7,
		RightDown = 8,
		RightUp = 9,
	};
}
