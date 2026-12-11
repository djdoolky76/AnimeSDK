#pragma once
#include "unitysdk/unitysdk.h"

namespace Proto
{
	inline static constexpr unsigned int LevelEventActionType_TypeDefinitionIndex = 31001;

	enum class LevelEventActionType : ::System::Int32
	{
		LevelEventActionNone = 0,
		LevelEventActionStartEncounter = 1,
		LevelEventActionPointTransport = 2,
		LevelEventActionZoneSpawnUnit = 3,
		LevelEventActionEndEncounter = 4,
		LevelEventActionResetSpawner = 5,
		LevelEventActionRandomBuddyEncounter = 6,
	};
}
