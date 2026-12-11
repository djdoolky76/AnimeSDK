#pragma once
#include "unitysdk/unitysdk.h"

namespace HYGProtoTool::Condition
{
	inline static constexpr unsigned int NpcTrackerConditionFinishType_TypeDefinitionIndex = 2312;

	enum class NpcTrackerConditionFinishType : ::System::Int32
	{
		NpcTrackerNone = 0,
		NpcTrackerCountAffairSettle = 20074,
		NpcTrackerStarExplorationCount = 20075,
		NpcTrackerReceiveGiftCount = 20076,
		NpcTrackerFirstIsland = 20077,
		NpcTrackerCountActionRecord = 20080,
		NpcTrackerHasExchangeContact = 20086,
		NpcTrackerCropHarvestCount = 20114,
		NpcTrackerWeedHarvestCount = 20115,
		NpcTrackerDispatchRewardObtainCount = 20116,
		NpcTrackerSpecialInteractCount = 20117,
		NpcTrackerResidentDays = 20141,
		NpcTrackerBirthdayCompany = 20142,
		NpcTrackerHomeDecorationStar = 20143,
		NpcTrackerFirstFinishDecoLevel = 20144,
		NpcTrackerHouseLevel = 20145,
		NpcTrackerCompanionValue = 20146,
		NpcTrackerFinishTaskCount = 20147,
		NpcTrackerFinishTaskCountByTag = 20148,
		NpcTrackerNpcLabelAllUnlocked = 20154,
		NpcTrackerSpecialInteractQteCount = 20156,
		NpcTrackerSparkMaxLevelDays = 20168,
		NpcTrackerHangoutCompleteCount = 20178,
		NpcTrackerTimeCapsuleBuried = 20210,
		ClientNpcTrackerChatCount = 30010,
		ClientNpcTrackerFocusTopicCount = 30011,
		ClientNpcTrackerInvitationCount = 30012,
		ClientNpcTrackerInterestChatCount = 30013,
		ClientNpcTrackerChatTypeCount = 30014,
		ClientNpcTrackerChatTopicDiscover = 30015,
		ClientNpcTrackerUnlockFavorLabels = 30016,
		ClientNpcTrackerUnlockChildName = 30017,
		ClientNpcTrackerStarLandingCount = 30018,
		ClientNpcTrackerStarExpressFinishCount = 30019,
	};
}
