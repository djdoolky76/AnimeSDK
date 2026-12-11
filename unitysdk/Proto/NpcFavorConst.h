#pragma once
#include "unitysdk/unitysdk.h"

namespace Proto
{
	inline static constexpr unsigned int NpcFavorConst_TypeDefinitionIndex = 39848;

	enum class NpcFavorConst : ::System::Int32
	{
		None = 0,
		StarFirstDialog = 1,
		DailyFirstDialog = 2,
		BonusWithoutBargain = 3,
		DailyFirstEncounter = 4,
	};
}
