#pragma once
#include "unitysdk/unitysdk.h"

namespace miHoYo::HYG::Entities
{
	inline static constexpr unsigned int InteractionButtonPhase_TypeDefinitionIndex = 21604;

	enum class InteractionButtonPhase : ::System::Int32
	{
		Down = 0,
		ShortUp = 1,
		LongUp = 2,
	};
}
