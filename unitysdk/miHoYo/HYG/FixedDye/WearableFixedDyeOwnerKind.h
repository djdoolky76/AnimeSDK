#pragma once
#include "unitysdk/unitysdk.h"

namespace miHoYo::HYG::FixedDye
{
	inline static constexpr unsigned int WearableFixedDyeOwnerKind_TypeDefinitionIndex = 4426;

	enum class WearableFixedDyeOwnerKind : ::System::Int32
	{
		Player = 0,
		Npc = 1,
	};
}
