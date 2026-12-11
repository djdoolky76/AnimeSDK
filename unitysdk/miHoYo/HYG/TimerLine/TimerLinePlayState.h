#pragma once
#include "unitysdk/unitysdk.h"

namespace miHoYo::HYG::TimerLine
{
	inline static constexpr unsigned int TimerLinePlayState_TypeDefinitionIndex = 15248;

	enum class TimerLinePlayState : ::System::Int32
	{
		Stopped = 0,
		Playing = 1,
		Paused = 2,
		Complete = 3,
	};
}
