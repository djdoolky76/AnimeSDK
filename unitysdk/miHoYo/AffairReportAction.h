#pragma once
#include "unitysdk/unitysdk.h"

namespace miHoYo
{
	inline static constexpr unsigned int AffairReportAction_TypeDefinitionIndex = 17630;

	enum class AffairReportAction : ::System::Int32
	{
		TriggerNpcVisiting = 10000,
		TriggerNpcCancelVisiting = 10001,
		VisitingTakeRewardFood = 10002,
		VisitingTakeRewardGame = 10003,
		NpcVisitingFeedFood = 10004,
		DynamicChoiceMiniGames = 10005,
		PlayerExit = 10006,
		NPCStayTwoMin = 10007,
		NPCStayFiveMin = 10008,
		HighFive = 10009,
		HugAndHoldHands = 10010,
		DeepBreath = 10011,
	};
}
