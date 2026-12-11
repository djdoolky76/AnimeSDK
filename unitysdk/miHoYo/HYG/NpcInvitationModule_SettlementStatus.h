#pragma once
#include "unitysdk/unitysdk.h"

namespace miHoYo::HYG
{
	inline static constexpr unsigned int NpcInvitationModule_SettlementStatus_TypeDefinitionIndex = 13589;

	enum class NpcInvitationModule_SettlementStatus : ::System::Int32
	{
		NotAcquired = 0,
		AcquiredButNeverMovedIn = 1,
		FirstMoveInProgress = 2,
		FirstMoveInCompleted = 3,
		MoveOutInProgress = 4,
		MovedOutAfterFirstMoveIn = 5,
		SubsequentMoveInProgress = 6,
		SubsequentMoveInCompleted = 7,
	};
}
