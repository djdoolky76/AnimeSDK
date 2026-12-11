#pragma once
#include "unitysdk/unitysdk.h"

namespace miHoYo::HYG::Tool
{
	inline static constexpr unsigned int SteerInputMode_TypeDefinitionIndex = 15551;

	enum class SteerInputMode : ::System::Int32
	{
		Keyboard = 0,
		Manual = 1,
		AutoSine = 2,
		External = 3,
	};
}
