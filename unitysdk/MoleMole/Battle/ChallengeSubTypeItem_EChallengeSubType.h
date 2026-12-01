#pragma once
#include "unitysdk/unitysdk.h"

namespace MoleMole::Battle
{
	inline static constexpr unsigned int ChallengeSubTypeItem_EChallengeSubType_TypeDefinitionIndex = 62036;

	enum class ChallengeSubTypeItem_EChallengeSubType : ::System::Int16
	{
		CharacterStatus = 2,
		ExploreCollect = 4,
		OccupyInteractive = 5,
		MonsterKill = 1,
		RegionVisited = 6,
		LevelConditionLink = 7,
		AliveOrNpcGuard = 3,
		None = -1,
		ManualCondition = 8,
	};
}
