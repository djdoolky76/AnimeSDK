#pragma once
#include "unitysdk/unitysdk.h"

namespace miHoYo::HYG
{
	inline static constexpr unsigned int MovementMode_TypeDefinitionIndex = 8876;

	enum class MovementMode : ::System::Byte
	{
		LocomotionIdle = 0,
		InsectNetMoveIdle = 1,
		NormalTpsMoveIdle = 2,
		BrushMoveIdle = 3,
		LerpForwardMove = 4,
		LerpBackwardMove = 5,
		FlyMove = 6,
		CrossMove = 7,
		CrossRightMove = 8,
		ReachPliersMoveIdle = 9,
		BrushForwardMove = 10,
		BrushBackwardMove = 11,
		BrushTurnL90 = 12,
		BrushTurnL180 = 13,
		BrushTurnR90 = 14,
		BrushTurnR180 = 15,
		HoldBrushIdle = 16,
		SelfieTpsMoveIdle = 17,
		SelfieTpsMidMoveIdle = 18,
		SelfieTpsLMoveIdle = 19,
		SnowballTpsMoveIdle = 20,
		SimplePushMoveIdle = 21,
	};
}
