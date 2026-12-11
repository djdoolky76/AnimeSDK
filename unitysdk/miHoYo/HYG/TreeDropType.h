#pragma once
#include "unitysdk/unitysdk.h"

namespace miHoYo::HYG
{
	inline static constexpr unsigned int TreeDropType_TypeDefinitionIndex = 36573;

	enum class TreeDropType : ::System::Int32
	{
		Branch = 1,
		Wood = 2,
		Fruit = 3,
	};
}
