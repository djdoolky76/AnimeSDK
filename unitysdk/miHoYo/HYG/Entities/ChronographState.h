#pragma once
#include "unitysdk/unitysdk.h"

namespace miHoYo::HYG::Entities
{
	inline static constexpr unsigned int ChronographState_TypeDefinitionIndex = 3753;

	enum class ChronographState : ::System::Int32
	{
		Idle = 0,
		Running = 1,
		Paused = 2,
	};
}
