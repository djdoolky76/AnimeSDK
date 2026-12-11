#pragma once
#include "unitysdk/unitysdk.h"

namespace miHoYo::HYG::AI
{
	inline static constexpr unsigned int NpcTraitAxis_TypeDefinitionIndex = 741;

	enum class NpcTraitAxis : ::System::Int32
	{
		Social = 0,
		Novelty = 1,
		Observation = 2,
		Recovery = 3,
		Structure = 4,
		Activation = 5,
	};
}
