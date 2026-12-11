#pragma once
#include "unitysdk/unitysdk.h"

namespace miHoYo::HYG::DOAnimation
{
	inline static constexpr unsigned int DOAReachPliersState_TypeDefinitionIndex = 2006;

	enum class DOAReachPliersState : ::System::Int32
	{
		None = 0,
		Prepare = 1,
		Miss = 2,
		Bounce = 3,
		Get = 4,
		FirstTimeShowOff = 5,
		FirstTimeShowOffLoop = 6,
	};
}
