#pragma once
#include "unitysdk/unitysdk.h"

namespace miHoYo::HYG::Tutorial
{
	inline static constexpr unsigned int FreeTipDir_TypeDefinitionIndex = 1720;

	enum class FreeTipDir : ::System::Int32
	{
		UpMiddle = 0,
		UpRight = 1,
		UpLeft = 2,
		DownMiddle = 3,
		DownRight = 4,
		DownLeft = 5,
	};
}
