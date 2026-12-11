#pragma once
#include "unitysdk/unitysdk.h"

namespace miHoYo::HYG
{
	inline static constexpr unsigned int EGlobalPostProcessPriority_TypeDefinitionIndex = 25926;

	enum class EGlobalPostProcessPriority : ::System::Int32
	{
		None = 0,
		TOD = 1,
		TODOverride = 2,
		CommonUseComponent = 3,
		SpecialScene = 4,
		Performance = 5,
		UI = 6,
		Cutscene = 7,
		CS = 8,
		Quality = 9,
	};
}
