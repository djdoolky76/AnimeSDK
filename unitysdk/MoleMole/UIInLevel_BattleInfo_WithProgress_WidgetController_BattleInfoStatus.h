#pragma once
#include "unitysdk/unitysdk.h"

namespace MoleMole
{
	inline static constexpr unsigned int UIInLevel_BattleInfo_WithProgress_WidgetController_BattleInfoStatus_TypeDefinitionIndex = 61839;

	enum class UIInLevel_BattleInfo_WithProgress_WidgetController_BattleInfoStatus : ::System::Int32
	{
		TITLE = 1,
		TIME_LIMIT_CHALLENGE_TARGET = 64,
		SUB_BUFFS = 128,
		PROGRESS = 2,
		LEVEL_TIPS = 32,
		LEVEL_QUEST = 8,
		ALL = 2147483647,
		REWARDS = 16,
		NONE = 0,
		CHALLENGE_TARGET = 4,
	};
}
