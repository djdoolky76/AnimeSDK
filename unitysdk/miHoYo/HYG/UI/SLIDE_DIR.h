#pragma once
#include "unitysdk/unitysdk.h"

namespace miHoYo::HYG::UI
{
	inline static constexpr unsigned int SLIDE_DIR_TypeDefinitionIndex = 7723;

	enum class SLIDE_DIR : ::System::Int32
	{
		UP = 1,
		DOWN = 2,
		LEFT = 4,
		RIGHT = 8,
	};
}
