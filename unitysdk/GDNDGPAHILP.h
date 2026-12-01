#pragma once
#include "unitysdk/unitysdk.h"

inline static constexpr unsigned int GDNDGPAHILP_TypeDefinitionIndex = 97655;

enum class GDNDGPAHILP : ::System::Int32
{
	AllMonsterKilled = 1,
	BattleTimeLessOrEqual = 2,
	None = 0,
	FriendlyDeathCountLessOrEqual = 3,
	FriendlyProfessionCountGreaterOrEqual = 5,
	FriendlyElementCountGreaterOrEqual = 4,
};
