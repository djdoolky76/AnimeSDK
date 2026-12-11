#pragma once
#include "unitysdk/unitysdk.h"

namespace miHoYo::HYG::Tutorial
{
	inline static constexpr unsigned int TutorialTriggerType_TypeDefinitionIndex = 5297;

	enum class TutorialTriggerType : ::System::Int32
	{
		Tick = 1,
		Trigger = 2,
	};
}
