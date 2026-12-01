#pragma once
#include "unitysdk/unitysdk.h"

namespace NPCCrowd::AI
{
	inline static constexpr unsigned int PathGraphFeaturePointConfig_FeaturePointType_TypeDefinitionIndex = 46787;

	enum class PathGraphFeaturePointConfig_FeaturePointType : ::System::Int32
	{
		CrossingPoint = 3,
		BatchSpawnPoint = 5,
		SpawnPoint = 1,
		GuidePoint = 4,
		ExitPoint = 2,
		None = 0,
		SplineSpawnPoint = 6,
	};
}
