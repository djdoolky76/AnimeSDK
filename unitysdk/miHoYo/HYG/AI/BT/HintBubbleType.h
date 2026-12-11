#pragma once
#include "unitysdk/unitysdk.h"

namespace miHoYo::HYG::AI::BT
{
	inline static constexpr unsigned int HintBubbleType_TypeDefinitionIndex = 12580;

	enum class HintBubbleType : ::System::Int32
	{
		Affair = 0,
		SmallTheater = 1,
	};
}
