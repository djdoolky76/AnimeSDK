#pragma once
#include "unitysdk/unitysdk.h"

namespace Proto
{
	inline static constexpr unsigned int CreatureColorConditionType_TypeDefinitionIndex = 26462;

	enum class CreatureColorConditionType : ::System::Int32
	{
		CreatureColorCondNone = 0,
		CreatureColorCondTracker = 1,
		CreatureColorCondCreatureRank = 2,
		CreatureColorCondStarQuality = 3,
		CreatureColorCondWeather = 4,
		CreatureColorCondWeatherExtend = 5,
		CreatureColorCondActivityActive = 6,
	};
}
