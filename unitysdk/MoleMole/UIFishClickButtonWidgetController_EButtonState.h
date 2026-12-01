#pragma once
#include "unitysdk/unitysdk.h"

namespace MoleMole
{
	inline static constexpr unsigned int UIFishClickButtonWidgetController_EButtonState_TypeDefinitionIndex = 56345;

	enum class UIFishClickButtonWidgetController_EButtonState : ::System::Int32
	{
		WaitBattle = 3,
		QTE = 2,
		None = 0,
		WaitFish = 1,
		ContinueClick = 4,
		LongPress = 5,
	};
}
