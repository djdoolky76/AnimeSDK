#pragma once
#include "unitysdk/unitysdk.h"

namespace miHoYo::HYG::AI::BT
{
	inline static constexpr unsigned int NpcActionPointPhase_TypeDefinitionIndex = 1085;

	enum class NpcActionPointPhase : ::System::Int32
	{
		SelectAction = 0,
		Querying = 1,
		RunAction = 2,
		RunDefault = 3,
		Finished = 4,
		Aborted = 5,
	};
}
