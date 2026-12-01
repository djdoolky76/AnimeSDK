#pragma once
#include "unitysdk/unitysdk.h"

namespace Share
{
	inline static constexpr unsigned int EEventTriggerResult_TypeDefinitionIndex = 9280;

	enum class EEventTriggerResult : ::System::Int16
	{
		Finish = 2,
		Trigger = 1,
		All = 3,
		NotFinish = -1,
		NotTrigger = 0,
	};
}
