#pragma once
#include "unitysdk/unitysdk.h"

namespace MoleMole
{
	inline static constexpr unsigned int UIGeneralNewsBubbleRowWidgetController_BubbleRowStatus_TypeDefinitionIndex = 82639;

	enum class UIGeneralNewsBubbleRowWidgetController_BubbleRowStatus : ::System::Int32
	{
		MovingWaitForFadein = 7,
		WaitForMove = 3,
		MovingWaitForFadeOut = 8,
		FadeOutFinish = 4,
		FadeIn = 2,
		FadeInWaitMoving = 5,
		FadeOut = 9,
		Moving = 6,
		Normal = 1,
		WaitForFadeIn = 0,
	};
}
