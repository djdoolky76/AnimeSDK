#pragma once
#include "unitysdk/unitysdk.h"

namespace miHoYo::HYG::Entities
{
	inline static constexpr unsigned int PositionProcessorType_TypeDefinitionIndex = 6579;

	enum class PositionProcessorType : ::System::Byte
	{
		None = 0,
		NormalMovement = 1,
		CircleMovement = 2,
		LockToCreaturePoint = 3,
		WallMovement = 4,
		FigureEightMovement = 5,
	};
}
