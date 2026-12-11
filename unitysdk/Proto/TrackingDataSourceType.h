#pragma once
#include "unitysdk/unitysdk.h"

namespace Proto
{
	inline static constexpr unsigned int TrackingDataSourceType_TypeDefinitionIndex = 34460;

	enum class TrackingDataSourceType : ::System::Int32
	{
		UnknownTrackingDataSourceType = 0,
		Task = 1,
		Npc = 2,
		Recipe = 3,
		MitaiCoBuild = 4,
		CompanionStar = 5,
		Miyouzhu = 6,
		LemiAchievement = 7,
		LemiDailyTask = 8,
		StarExpressCook = 9,
		StarExpressNpc = 10,
		Codex = 11,
		ThemeSeasonDailyTask = 12,
		Habitat = 13,
		Blueprint = 14,
		CustomBlueprint = 15,
		Activity = 16,
		LucaHeart = 17,
	};
}
