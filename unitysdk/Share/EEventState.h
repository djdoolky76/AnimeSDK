#pragma once
#include "unitysdk/unitysdk.h"

namespace Share
{
	inline static constexpr unsigned int EEventState_TypeDefinitionIndex = 13020;

	enum class EEventState : ::System::Int16
	{
		Pause = 2,
		Running = 1,
		Initing = 0,
		WaitingMsg = 3,
		Error = 6,
		EnumCount = 7,
		WaitingClient = 4,
		Finished = 5,
	};
}
