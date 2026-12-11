#pragma once
#include "unitysdk/unitysdk.h"

namespace miHoYo::HYG::AI
{
	inline static constexpr unsigned int AIPerceptionReactionSceneType_TypeDefinitionIndex = 4223;

	enum class AIPerceptionReactionSceneType : ::System::Int32
	{
		None = 0,
		MainLevel = 2,
		Adv = 4,
		Room = 8,
		All = 14,
	};
}
