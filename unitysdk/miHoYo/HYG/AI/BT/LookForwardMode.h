#pragma once
#include "unitysdk/unitysdk.h"

namespace miHoYo::HYG::AI::BT
{
	inline static constexpr unsigned int LookForwardMode_TypeDefinitionIndex = 9801;

	enum class LookForwardMode : ::System::Int32
	{
		Position = 0,
		Rotation = 1,
		Direction = 2,
	};
}
