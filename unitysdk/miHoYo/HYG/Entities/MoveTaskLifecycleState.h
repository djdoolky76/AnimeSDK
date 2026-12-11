#pragma once
#include "unitysdk/unitysdk.h"

namespace miHoYo::HYG::Entities
{
	inline static constexpr unsigned int MoveTaskLifecycleState_TypeDefinitionIndex = 7701;

	enum class MoveTaskLifecycleState : ::System::Int32
	{
		Inactive = 0,
		Running = 1,
	};
}
