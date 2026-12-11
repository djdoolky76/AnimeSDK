#pragma once
#include "unitysdk/unitysdk.h"

namespace miHoYo::HYG::Entities
{
	inline static constexpr unsigned int ReactionHoldableEndHoldPerform_TypeDefinitionIndex = 7687;

	enum class ReactionHoldableEndHoldPerform : ::System::Int32
	{
		InstantHold = 0,
		PutAway = 1,
	};
}
