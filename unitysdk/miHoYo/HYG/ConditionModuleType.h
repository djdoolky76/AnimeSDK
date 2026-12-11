#pragma once
#include "unitysdk/unitysdk.h"

namespace miHoYo::HYG
{
	inline static constexpr unsigned int ConditionModuleType_TypeDefinitionIndex = 19338;

	enum class ConditionModuleType : ::System::Int32
	{
		None = 0,
		Task = 1,
		Tracker = 2,
		CompanionSar = 3,
		MiTai = 4,
		LeMiDailyTask = 5,
		Blurprint = 6,
		NpcFavor = 7,
		CookCategory = 8,
		ChefLevel = 9,
		GM = 9999,
	};
}
