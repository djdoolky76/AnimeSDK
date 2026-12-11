#pragma once
#include "unitysdk/unitysdk.h"

namespace miHoYo::HYG::Performance
{
	inline static constexpr unsigned int PerformActorLostReason_TypeDefinitionIndex = 19684;

	enum class PerformActorLostReason : ::System::Int32
	{
		EntityDestroyed = 0,
		AuthorityLost = 1,
		OccupyChanged = 2,
	};
}
