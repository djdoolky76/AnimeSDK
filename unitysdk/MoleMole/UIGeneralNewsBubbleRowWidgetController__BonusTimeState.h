#pragma once
#include "unitysdk/unitysdk.h"

namespace MoleMole
{
	inline static constexpr unsigned int UIGeneralNewsBubbleRowWidgetController__BonusTimeState_TypeDefinitionIndex = 82647;

	enum class UIGeneralNewsBubbleRowWidgetController__BonusTimeState : ::System::Int32
	{
		BlinkRestart = 3,
		IsShowing = 1,
		Ready = 0,
		IsDoFadeOut = 2,
		Blinking = 4,
		BlinkWait = 5,
	};
}
