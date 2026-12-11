#pragma once
#include "unitysdk/unitysdk.h"

namespace miHoYo::HYG::DOAnimation
{
	inline static constexpr unsigned int GroundStateTag_TypeDefinitionIndex = 3628;

	enum class GroundStateTag : ::System::Int32
	{
		Idle = 1,
		Move = 2,
	};
}
