#pragma once
#include "unitysdk/unitysdk.h"

namespace miHoYo::HYG::Entities
{
	inline static constexpr unsigned int SpinningTopState_TypeDefinitionIndex = 21720;

	enum class SpinningTopState : ::System::Int32
	{
		None = 0,
		Moving = 1,
		Resting = 2,
		Ending = 3,
	};
}
