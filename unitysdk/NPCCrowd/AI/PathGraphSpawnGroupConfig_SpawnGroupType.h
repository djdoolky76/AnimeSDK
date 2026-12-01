#pragma once
#include "unitysdk/unitysdk.h"

namespace NPCCrowd::AI
{
	inline static constexpr unsigned int PathGraphSpawnGroupConfig_SpawnGroupType_TypeDefinitionIndex = 39906;

	enum class PathGraphSpawnGroupConfig_SpawnGroupType : ::System::Int32
	{
		CrossingBatchSpawn = 2,
		GuidePointPath = 1,
		None = 0,
	};
}
