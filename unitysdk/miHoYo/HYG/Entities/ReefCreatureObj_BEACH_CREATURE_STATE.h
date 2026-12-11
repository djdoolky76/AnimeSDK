#pragma once
#include "unitysdk/unitysdk.h"

namespace miHoYo::HYG::Entities
{
	inline static constexpr unsigned int ReefCreatureObj_BEACH_CREATURE_STATE_TypeDefinitionIndex = 14007;

	enum class ReefCreatureObj_BEACH_CREATURE_STATE : ::System::Int32
	{
		IDLE = 1,
		CATCHING = 2,
		CATCHING_LOOSE = 3,
		CACHED_IDLE = 4,
		FLEE = 5,
	};
}
