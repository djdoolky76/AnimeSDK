#pragma once
#include "unitysdk/unitysdk.h"

namespace MoleMole
{
	inline static constexpr unsigned int UIFishContestMainPageController_EState_TypeDefinitionIndex = 75144;

	enum class UIFishContestMainPageController_EState : ::System::Int32
	{
		FishQTE = 2,
		StartFish = 1,
		WaitFish = 0,
		BattleLoop = 3,
	};
}
