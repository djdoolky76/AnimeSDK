#pragma once
#include "unitysdk/unitysdk.h"

namespace miHoYo::HYG::AI::BT
{
	inline static constexpr unsigned int ChooseSeatSlotType_TypeDefinitionIndex = 18679;

	enum class ChooseSeatSlotType : ::System::Int32
	{
		Priority = 0,
		Distance = 1,
	};
}
