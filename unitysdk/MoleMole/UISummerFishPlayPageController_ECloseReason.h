#pragma once
#include "unitysdk/unitysdk.h"

namespace MoleMole
{
	inline static constexpr unsigned int UISummerFishPlayPageController_ECloseReason_TypeDefinitionIndex = 85311;

	enum class UISummerFishPlayPageController_ECloseReason : ::System::Int32
	{
		Timeout = 2,
		ManualClose = 0,
		AutoFishEnd = 4,
		AutoFishBack = 3,
		FinishFish = 1,
	};
}
