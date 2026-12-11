#pragma once
#include "unitysdk/unitysdk.h"

namespace miHoYo::HYG
{
	inline static constexpr unsigned int PauseReason_TypeDefinitionIndex = 16626;

	enum class PauseReason : ::System::Int32
	{
		Talk = 1,
		Command = 2,
		StateScript = 4,
		BuddyEvent = 8,
		Performance = 16,
		Reaction = 32,
		PlayGame = 64,
		FavorIncrease = 128,
		Transport = 256,
	};
}
