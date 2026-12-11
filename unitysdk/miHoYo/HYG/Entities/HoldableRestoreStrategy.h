#pragma once
#include "unitysdk/unitysdk.h"

namespace miHoYo::HYG::Entities
{
	inline static constexpr unsigned int HoldableRestoreStrategy_TypeDefinitionIndex = 4529;

	enum class HoldableRestoreStrategy : ::System::Int32
	{
		InstantHold = 0,
		AnimatedHold = 1,
	};
}
