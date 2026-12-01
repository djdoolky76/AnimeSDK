#pragma once
#include "unitysdk/unitysdk.h"

namespace MoleMole
{
	inline static constexpr unsigned int UISummerFishPlayPageController_EState_TypeDefinitionIndex = 85314;

	enum class UISummerFishPlayPageController_EState : ::System::Int32
	{
		FishQTE = 2,
		WaitFish = 0,
		StartFish = 1,
		BattleLoop = 3,
	};
}
