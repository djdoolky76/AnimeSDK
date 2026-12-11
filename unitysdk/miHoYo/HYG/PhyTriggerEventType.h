#pragma once
#include "unitysdk/unitysdk.h"

namespace miHoYo::HYG
{
	inline static constexpr unsigned int PhyTriggerEventType_TypeDefinitionIndex = 3506;

	enum class PhyTriggerEventType : ::System::Int32
	{
		OnlyEnter = 1,
		OnlyExit = 2,
		All = 3,
	};
}
