#pragma once
#include "unitysdk/unitysdk.h"

namespace miHoYo::HYG::Entities
{
	inline static constexpr unsigned int BpPlacementFailReason_TypeDefinitionIndex = 23977;

	enum class BpPlacementFailReason : ::System::Int32
	{
		InvalidZone = 0,
		OutOfPlane = 1,
		OverlapWithOtherBp = 2,
		WrongMapCellTypes = 3,
		DifferentElevations = 4,
		LoadLimitExceeded = 5,
	};
}
