#pragma once
#include "unitysdk/unitysdk.h"

namespace miHoYo::HYG::StarSea
{
	inline static constexpr unsigned int StarSeaManagerV2_NPCReactIslandProximity_TypeDefinitionIndex = 16169;

	enum class StarSeaManagerV2_NPCReactIslandProximity : ::System::Int32
	{
		NotReady = 0,
		Near = 1,
		Far = 2,
	};
}
