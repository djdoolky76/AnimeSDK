#pragma once
#include "unitysdk/unitysdk.h"

namespace MoleMole
{
	inline static constexpr unsigned int UIDailyQuestSchedulePlanRowWidgetController_State_TypeDefinitionIndex = 46776;

	enum class UIDailyQuestSchedulePlanRowWidgetController_State : ::System::Int32
	{
		ToPlan = 1,
		Finished = 4,
		Invalid = 0,
		ToTakeReward = 3,
		InProgress = 2,
	};
}
