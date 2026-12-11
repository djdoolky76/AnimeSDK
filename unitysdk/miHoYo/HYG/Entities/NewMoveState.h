#pragma once
#include "unitysdk/unitysdk.h"

namespace miHoYo::HYG::Entities
{
	inline static constexpr unsigned int NewMoveState_TypeDefinitionIndex = 25776;

	enum class NewMoveState : ::System::Int32
	{
		NpcLocomotionIdle = 0,
		NpcLocomotionIdleToForward = 1,
		NpcLocomotionIdleToLeft = 2,
		NpcLocomotionIdleToBackLeft = 3,
		NpcLocomotionIdleToRight = 4,
		NpcLocomotionIdleToBackRight = 5,
		NpcLocomotionLoop = 6,
		NpcLocomotionLoopToIdle = 7,
		NpcSimpleMoveIdle = 8,
		NpcSimpleMoveLoop = 9,
		NpcTurnInPlace = 10,
		PlayerLocomotionIdle = 11,
		PlayerLocomotionIdleToForward = 12,
		PlayerLocomotionIdleToLeft = 13,
		PlayerLocomotionIdleToBackLeft = 14,
		PlayerLocomotionIdleToRight = 15,
		PlayerLocomotionIdleToBackRight = 16,
		PlayerLocomotionLoop = 17,
		PlayerLocomotionTurnAround = 18,
		PlayerLocomotionLoopToIdle = 19,
		PlayerSimpleMoveMixer = 20,
		PlayerSimpleMoveIdle = 21,
		PlayerSimpleMoveLoop = 22,
		PlayerJumpStart = 23,
		PlayerJumping = 24,
		PlayerJumpEnd = 25,
		PlayerTpsIdle = 26,
		PlayerTpsForward = 27,
		PlayerTpsBackward = 28,
		PlayerTpsLeft = 29,
		PlayerTpsRight = 30,
		PlayerTpsMoveToIdle = 31,
		SitIdle = 32,
		SitGetUp = 33,
		SitDown = 34,
		PlayerFlyStart = 35,
		PlayerFlying = 36,
		PlayerFlyEnd = 37,
		MonTaiQi = 38,
		PlayerLocomotionQuickLoop = 39,
		PlayerTPSTurnL180 = 40,
		PlayerTPSTurnL90 = 41,
		PlayerTPSTurnR180 = 42,
		PlayerTPSTurnR90 = 43,
		PlayerLocomotionQuickLoopToIdle = 44,
		PlayerLocomotionQuickTurnAround = 45,
		PlayerJumpedEnd = 46,
		PlayerJumpedEndRight = 47,
	};
}
