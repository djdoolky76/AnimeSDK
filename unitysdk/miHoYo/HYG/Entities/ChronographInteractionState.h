#pragma once
#include "unitysdk/unitysdk.h"

namespace miHoYo::HYG::Entities
{
	inline static constexpr unsigned int ChronographInteractionState_TypeDefinitionIndex = 21016;

	enum class ChronographInteractionState : ::System::Int32
	{
		Start = 0,
		Record = 1,
		Pause = 2,
		Continue = 3,
		Reset = 4,
	};
}
