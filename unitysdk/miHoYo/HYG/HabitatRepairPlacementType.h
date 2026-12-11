#pragma once
#include "unitysdk/unitysdk.h"

namespace miHoYo::HYG
{
	inline static constexpr unsigned int HabitatRepairPlacementType_TypeDefinitionIndex = 17886;

	enum class HabitatRepairPlacementType : ::System::Int32
	{
		Unknown = 0,
		Ground = 1,
		EntityPlane = 2,
	};
}
