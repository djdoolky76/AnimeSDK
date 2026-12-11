#pragma once
#include "unitysdk/unitysdk.h"

namespace miHoYo::HYG::Entities
{
	inline static constexpr unsigned int AreaSelectCellVisualState_TypeDefinitionIndex = 8943;

	enum class AreaSelectCellVisualState : ::System::Int32
	{
		Allowed = 0,
		Warning = 1,
		Blocked = 2,
	};
}
