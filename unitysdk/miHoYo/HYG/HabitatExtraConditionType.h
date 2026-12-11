#pragma once
#include "unitysdk/unitysdk.h"

namespace miHoYo::HYG
{
	inline static constexpr unsigned int HabitatExtraConditionType_TypeDefinitionIndex = 23163;

	enum class HabitatExtraConditionType : ::System::Int32
	{
		Unknown = 0,
		Adjacent = 1,
		Near = 2,
	};
}
