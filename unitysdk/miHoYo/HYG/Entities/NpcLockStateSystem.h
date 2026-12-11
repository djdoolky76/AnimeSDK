#pragma once
#include "unitysdk/unitysdk.h"

namespace miHoYo::HYG::Entities
{
	inline static constexpr unsigned int NpcLockStateSystem_TypeDefinitionIndex = 8082;

	enum class NpcLockStateSystem : ::System::Int32
	{
		None = 0,
		Task = 1,
		SystemDecision = 2,
		StarSeaPartner = 3,
		WorldIncident = 4,
		NpcDailyEvent = 5,
		StarSeaMeet = 6,
		MealActivity = 7,
		NpcVisitor = 8,
		Partner = 9,
		BluePrintShowCase = 10,
	};
}
