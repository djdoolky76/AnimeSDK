#pragma once
#include "unitysdk/unitysdk.h"

namespace miHoYo::HYG::UI
{
	inline static constexpr unsigned int NumberLongPressValueMode_TypeDefinitionIndex = 16741;

	enum class NumberLongPressValueMode : ::System::Int32
	{
		Integer = 0,
		Float = 1,
	};
}
