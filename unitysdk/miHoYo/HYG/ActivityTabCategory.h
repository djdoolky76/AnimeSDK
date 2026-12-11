#pragma once
#include "unitysdk/unitysdk.h"

namespace miHoYo::HYG
{
	inline static constexpr unsigned int ActivityTabCategory_TypeDefinitionIndex = 23020;

	enum class ActivityTabCategory : ::System::Int32
	{
		Recommend = 1,
		Discover = 2,
	};
}
