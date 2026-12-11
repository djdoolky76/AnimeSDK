#pragma once
#include "unitysdk/unitysdk.h"

namespace miHoYo::HYG::Entities
{
	inline static constexpr unsigned int FireworkShowState_TypeDefinitionIndex = 3091;

	enum class FireworkShowState : ::System::Int32
	{
		Waiting = 0,
		Playing = 1,
		Finished = 2,
	};
}
