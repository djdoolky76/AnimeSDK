#pragma once
#include "unitysdk/unitysdk.h"

namespace miHoYo::HYG::Entities
{
	inline static constexpr unsigned int MultiPlayerReactionState_TypeDefinitionIndex = 9979;

	enum class MultiPlayerReactionState : ::System::Int32
	{
		Reaction = 0,
		StopReaction = 1,
	};
}
