#pragma once
#include "unitysdk/unitysdk.h"

namespace miHoYo::HYG
{
	inline static constexpr unsigned int HarvestActionType_TypeDefinitionIndex = 13987;

	enum class HarvestActionType : ::System::Int32
	{
		Unknown = 0,
		Harvest = 1,
		DoNothingWhenBagExceed = 2,
	};
}
