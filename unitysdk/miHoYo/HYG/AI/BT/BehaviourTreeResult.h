#pragma once
#include "unitysdk/unitysdk.h"

namespace miHoYo::HYG::AI::BT
{
	inline static constexpr unsigned int BehaviourTreeResult_TypeDefinitionIndex = 19556;

	enum class BehaviourTreeResult : ::System::Int32
	{
		Success = 0,
		Failure = 1,
		Running = 2,
	};
}
