#pragma once
#include "unitysdk/unitysdk.h"

namespace miHoYo::HYG::Entities
{
	inline static constexpr unsigned int WallMoveResult_TypeDefinitionIndex = 4334;

	enum class WallMoveResult : ::System::Byte
	{
		None = 0,
		Normal = 1,
		HitTopEdge = 2,
		HitBottomEdge = 3,
	};
}
