#pragma once
#include "unitysdk/unitysdk.h"

namespace Proto
{
	inline static constexpr unsigned int CodexDataNotify_Types_UpdateType_TypeDefinitionIndex = 32398;

	enum class CodexDataNotify_Types_UpdateType : ::System::Int32
	{
		CodexUpdateTypeNone = 0,
		CodexUpdateTypeUnlock = 1,
		CodexUpdateTypeSuiteCompleted = 2,
		CodexUpdateTypeTopicTrackerProgress = 3,
		CodexUpdateTypeTakeTopicMedalLevelReward = 4,
		CodexUpdateTypeTakeSuiteCompleteReward = 5,
		CodexUpdateTypeCreatureStarOrSizeScale = 6,
		CodexUpdateTypeFoodSource = 7,
		CodexUpdateTypeCropPlantProgress = 8,
		CodexUpdateTypeFlowerPlantProgress = 9,
		CodexUpdateTypeTreePlantProgress = 10,
		CodexUpdateTypeTotalObtainedCount = 11,
		CodexUpdateTypeGatherableProgress = 12,
		CodexUpdateTypeInfoUnlocked = 13,
	};
}
