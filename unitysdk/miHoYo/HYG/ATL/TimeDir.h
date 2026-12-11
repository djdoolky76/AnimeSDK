#pragma once
#include "unitysdk/unitysdk.h"

namespace miHoYo::HYG::ATL
{
	inline static constexpr unsigned int TimeDir_TypeDefinitionIndex = 20130;

	enum class TimeDir : ::System::Int32
	{
		forward = 0,
		backward = 1,
	};
}
