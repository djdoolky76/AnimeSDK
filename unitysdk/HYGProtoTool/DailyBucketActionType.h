#pragma once
#include "unitysdk/unitysdk.h"

namespace HYGProtoTool
{
	inline static constexpr unsigned int DailyBucketActionType_TypeDefinitionIndex = 33868;

	enum class DailyBucketActionType : ::System::Int32
	{
		DailyBucketActionNone = 0,
		DailyBucketActionFishing = 1,
		DailyBucketActionNetting = 2,
		DailyBucketActionBeachcombing = 3,
		DailyBucketActionPlanting = 4,
		DailyBucketActionNpcWatering = 5,
		DailyBucketActionNpcWeeding = 6,
		DailyBucketActionCooking = 7,
		DailyBucketActionStarTravel = 8,
		DailyBucketActionNpcGift = 9,
		DailyBucketActionNpcSpecialInteract = 10,
		DailyBucketActionAffairSettle = 11,
		DailyBucketActionItemObtain = 12,
		DailyBucketActionNpcStarLand = 13,
	};
}
