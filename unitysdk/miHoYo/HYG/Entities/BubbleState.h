#pragma once
#include "unitysdk/unitysdk.h"

namespace miHoYo::HYG::Entities
{
	inline static constexpr unsigned int BubbleState_TypeDefinitionIndex = 24544;

	enum class BubbleState : ::System::Int32
	{
		None = 0,
		Loading = 1,
		Idle = 2,
		Flying = 3,
		Ending = 4,
	};
}
