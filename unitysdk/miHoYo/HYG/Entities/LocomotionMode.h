#pragma once
#include "unitysdk/unitysdk.h"

namespace miHoYo::HYG::Entities
{
	inline static constexpr unsigned int LocomotionMode_TypeDefinitionIndex = 1473;

	enum class LocomotionMode : ::System::Int32
	{
		NormalMove = 0,
		NormalTpsMove = 1,
		BackFaceTpsMove = 2,
		BrushMove = 3,
		HoldingMove = 4,
		SnowPushMove = 5,
		SnowballTpsMove = 6,
		Count = 7,
	};
}
