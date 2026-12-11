#pragma once
#include "unitysdk/unitysdk.h"

namespace Proto
{
	inline static constexpr unsigned int EntityVisionType_TypeDefinitionIndex = 39420;

	enum class EntityVisionType : ::System::Int32
	{
		EntityVisionNone = 0,
		EntityVisionPickUp = 1,
		EntityVisionCropInsectRefresh = 2,
		EntityVisionCropInsectEscape = 3,
		EntityVisionCropHarvested = 4,
		EntityVisionCropOffSeasonDug = 5,
		EntityVisionPitBuriedItemDug = 6,
		EntityVisionNpcHouseMoveOut = 7,
		EntityVisionNpcHouseMoveIn = 8,
		EntityVisionNpcHouseCancelMoveIn = 9,
		EntityVisionDineTogetherFinish = 10,
		EntityVisionFoodEntityEaten = 11,
		EntityVisionEcologyClear = 12,
		EntityVisionEcologyChangePolicyClear = 13,
		EntityVisionEcologyReplaceClear = 14,
		EntityVisionBuriedPitClear = 15,
		EntityVisionCropEradicated = 16,
		EntityVisionStellarSeaRemoveRandomStar = 17,
		EntityVisionOpenSceneChest = 18,
		EntityVisionStellarSeaRemoveLockedStar = 19,
		EntityVisionRemoveInactiveStore = 20,
	};
}
