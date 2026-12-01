#pragma once
#include "unitysdk/unitysdk.h"

namespace MoleMole
{
	inline static constexpr unsigned int UISuibianDevelopRightWidgetController_DevelopRightState_TypeDefinitionIndex = 70186;

	enum class UISuibianDevelopRightWidgetController_DevelopRightState : ::System::Int32
	{
		AlreadyResearch = 6,
		GoDispatch = 0,
		ResearchNotEnough = 1,
		ResearchEnough = 2,
		UpgradePreUnResearch = 3,
		None = -1,
		UpgradeNotEnough = 4,
		AlreadyResearchLevelUp = 7,
		UpgradeEnough = 5,
	};
}
