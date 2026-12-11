#pragma once
#include "unitysdk/unitysdk.h"

namespace miHoYo::HYG
{
	inline static constexpr unsigned int NpcMoveVariant_TypeDefinitionIndex = 35131;

	enum class NpcMoveVariant : ::System::Int32
	{
		LegacyLocomotion = 0,
		Steering = 1,
	};
}
