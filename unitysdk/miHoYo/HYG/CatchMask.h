#pragma once
#include "unitysdk/unitysdk.h"

namespace miHoYo::HYG
{
	inline static constexpr unsigned int CatchMask_TypeDefinitionIndex = 388;

	enum class CatchMask : ::System::Int32
	{
		InsectNet = 1,
		ReachPliers = 2,
		Option3 = 4,
		Option4 = 8,
	};
}
