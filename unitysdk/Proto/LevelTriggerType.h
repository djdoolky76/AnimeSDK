#pragma once
#include "unitysdk/unitysdk.h"

namespace Proto
{
	inline static constexpr unsigned int LevelTriggerType_TypeDefinitionIndex = 39501;

	enum class LevelTriggerType : ::System::Int32
	{
		None = 0,
		ItemsInBagCount = 1,
		DestorySceneCreaturesCount = 2,
		CrossGoalGate = 3,
		DestroySpawnerCreatures = 4,
		ClientTrigger = 5,
		ObtainItemCount = 6,
		ClientFinishBuddyEncounter = 7,
		InteractCollectCount = 8,
		DestroyAllSceneCreaturesById = 9,
	};
}
