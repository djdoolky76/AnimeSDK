#pragma once
#include "unitysdk/unitysdk.h"

namespace miHoYo::HYG::Entities
{
	inline static constexpr unsigned int CreatureMapCellValidationPolicy_TypeDefinitionIndex = 16554;

	enum class CreatureMapCellValidationPolicy : ::System::Int32
	{
		Default = 0,
		Ignore = 1,
	};
}
