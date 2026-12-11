#pragma once
#include "unitysdk/unitysdk.h"

namespace miHoYo::HYG::Entities
{
	inline static constexpr unsigned int CrossMoveType_TypeDefinitionIndex = 9116;

	enum class CrossMoveType : ::System::Int32
	{
		CrossLeft = 0,
		CrossRight = 1,
	};
}
