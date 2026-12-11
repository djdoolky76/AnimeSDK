#pragma once
#include "unitysdk/unitysdk.h"

namespace miHoYo::HYG::Tile
{
	inline static constexpr unsigned int InvariantMissPolicy_TypeDefinitionIndex = 24189;

	enum class InvariantMissPolicy : ::System::Int32
	{
		Unspecified = 0,
		Abort = 1,
		DropInvalid = 2,
	};
}
