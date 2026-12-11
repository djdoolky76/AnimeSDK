#pragma once
#include "unitysdk/unitysdk.h"

namespace miHoYo::HYG::Entities
{
	inline static constexpr unsigned int ActorPlacementSearchMode_TypeDefinitionIndex = 2151;

	enum class ActorPlacementSearchMode : ::System::Int32
	{
		RingSearch = 0,
		MtdGuided = 1,
	};
}
