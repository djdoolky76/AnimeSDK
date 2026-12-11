#pragma once
#include "unitysdk/unitysdk.h"

namespace miHoYo::HYG::AI::BT
{
	inline static constexpr unsigned int ParallelFinishMode_TypeDefinitionIndex = 8533;

	enum class ParallelFinishMode : ::System::Int32
	{
		Immediate = 0,
		Delayed = 1,
	};
}
