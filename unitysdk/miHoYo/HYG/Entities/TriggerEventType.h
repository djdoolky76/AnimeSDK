#pragma once
#include "unitysdk/unitysdk.h"

namespace miHoYo::HYG::Entities
{
	inline static constexpr unsigned int TriggerEventType_TypeDefinitionIndex = 10979;

	enum class TriggerEventType : ::System::Int32
	{
		LatchedTriggerEvent = 0,
		NeverTriggerEvent = 1,
	};
}
