#pragma once
#include "unitysdk/unitysdk.h"

namespace miHoYo::HYG::Entities
{
	inline static constexpr unsigned int ActorPlacementResultType_TypeDefinitionIndex = 12140;

	enum class ActorPlacementResultType : ::System::Int32
	{
		Origin = 0,
		Snapped = 1,
		Adjusted = 2,
		Forced = 3,
		Fallback = 4,
	};
}
