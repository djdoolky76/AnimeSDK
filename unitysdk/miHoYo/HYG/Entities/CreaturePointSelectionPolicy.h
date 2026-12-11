#pragma once
#include "unitysdk/unitysdk.h"

namespace miHoYo::HYG::Entities
{
	inline static constexpr unsigned int CreaturePointSelectionPolicy_TypeDefinitionIndex = 4448;

	enum class CreaturePointSelectionPolicy : ::System::Byte
	{
		Closest = 0,
		Random = 1,
	};
}
