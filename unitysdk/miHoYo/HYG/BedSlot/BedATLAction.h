#pragma once
#include "unitysdk/unitysdk.h"

namespace miHoYo::HYG::BedSlot
{
	inline static constexpr unsigned int BedATLAction_TypeDefinitionIndex = 15323;

	enum class BedATLAction : ::System::Int32
	{
		LieDown = 0,
		GetUp = 1,
		Idle = 2,
		TurnOver = 3,
		WakeUp = 4,
	};
}
