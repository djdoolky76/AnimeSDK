#pragma once
#include "unitysdk/unitysdk.h"

namespace miHoYo::HYG::Entities
{
	inline static constexpr unsigned int MoveTaskRequestType_TypeDefinitionIndex = 9474;

	enum class MoveTaskRequestType : ::System::Int32
	{
		None = 0,
		Jump = 1,
		MoveOneFrame = 2,
		MoveToPos = 3,
		MoveRootMotionToPos = 4,
		TurnRootMotion = 5,
		MoveAndTurn = 6,
		TurnInPlace = 7,
		PureRootmotionNoCollision = 8,
		PerformanceLerp = 9,
		WayPoint = 10,
		BackWalkWayPoint = 11,
		JumpSubTask = 12,
		FinishJumpWindow = 13,
		TurnInPlaceV2 = 14,
		TrainMoveToPos = 15,
		WaitToIdle = 16,
		AdaptiveRootMotion = 17,
	};
}
