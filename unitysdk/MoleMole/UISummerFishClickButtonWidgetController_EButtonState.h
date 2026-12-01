#pragma once
#include "unitysdk/unitysdk.h"

namespace MoleMole
{
	inline static constexpr unsigned int UISummerFishClickButtonWidgetController_EButtonState_TypeDefinitionIndex = 96600;

	enum class UISummerFishClickButtonWidgetController_EButtonState : ::System::Int32
	{
		QTE = 2,
		None = 0,
		LongPress = 5,
		WaitFish = 1,
		WaitBattle = 3,
		Normal = 6,
		ContinueClick = 4,
	};
}
