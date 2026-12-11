#pragma once
#include "unitysdk/unitysdk.h"

namespace Proto
{
	inline static constexpr unsigned int NpcLockStateType_TypeDefinitionIndex = 27058;

	enum class NpcLockStateType : ::System::Int32
	{
		NpcLockStateNone = 0,
		NpcLockStateTask = 1,
		NpcLockStateSystemDecision = 2,
		NpcLockStateStarSeaPartner = 3,
		NpcLockStateWorldIncident = 4,
		NpcLockStateNpcDailyEvent = 5,
		NpcLockStateStarSeaEncounter = 6,
		NpcLockStateMealParty = 7,
		NpcLockStateVisitor = 8,
		NpcLockStatePartner = 9,
		NpcLockStateBlueprintShowCase = 10,
	};
}
