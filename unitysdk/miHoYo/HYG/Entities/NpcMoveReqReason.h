#pragma once
#include "unitysdk/unitysdk.h"

namespace miHoYo::HYG::Entities
{
	inline static constexpr unsigned int NpcMoveReqReason_TypeDefinitionIndex = 8923;

	enum class NpcMoveReqReason : ::System::Int32
	{
		Default = 0,
		GM = 1,
		Task = 2,
		Unlock = 3,
		Relock = 4,
		UnStuck = 5,
		NetSync = 6,
		GoalData = 7,
		JumpScene = 8,
		Teleport = 9,
		MultiPlay = 10,
		Distribution = 11,
		MaterialStar = 12,
		BehaviorTree = 13,
		VisitorSystem = 14,
		InitTransport = 15,
		InitSceneRule = 16,
		DailyPosition = 17,
		TransportInvitedNpc = 18,
		Hangout = 19,
		LlmTakePhoto = 20,
	};
}
