#pragma once
#include "unitysdk/unitysdk.h"

namespace miHoYo::HYG
{
	inline static constexpr unsigned int GameSceneTimerEventResult_TypeDefinitionIndex = 13363;

	enum class GameSceneTimerEventResult : ::System::Int32
	{
		Finished = 0,
		Aborted = 1,
	};
}
