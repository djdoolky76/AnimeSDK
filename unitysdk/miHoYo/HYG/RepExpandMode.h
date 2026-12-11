#pragma once
#include "unitysdk/unitysdk.h"

namespace miHoYo::HYG
{
	inline static constexpr unsigned int RepExpandMode_TypeDefinitionIndex = 28036;

	enum class RepExpandMode : ::System::Int32
	{
		NotExpand = 0,
		Expand = 1,
		Auto = 2,
	};
}
