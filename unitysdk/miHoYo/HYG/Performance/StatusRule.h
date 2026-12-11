#pragma once
#include "unitysdk/unitysdk.h"

namespace miHoYo::HYG::Performance
{
	inline static constexpr unsigned int StatusRule_TypeDefinitionIndex = 1184;

	enum class StatusRule : ::System::Int32
	{
		StopBehaviorAndResetPosture = 0,
		StopBehaviorAndStayPosture = 1,
		StayAll = 2,
	};
}
