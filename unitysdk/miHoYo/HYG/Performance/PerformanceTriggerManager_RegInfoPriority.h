#pragma once
#include "unitysdk/unitysdk.h"

namespace miHoYo::HYG::Performance
{
	inline static constexpr unsigned int PerformanceTriggerManager_RegInfoPriority_TypeDefinitionIndex = 10723;

	enum class PerformanceTriggerManager_RegInfoPriority : ::System::Int32
	{
		Default = 0,
		Dynamic = 1,
		Event = 2,
		Gameplay = 3,
	};
}
