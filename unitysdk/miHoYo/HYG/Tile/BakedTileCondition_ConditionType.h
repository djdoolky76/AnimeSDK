#pragma once
#include "unitysdk/unitysdk.h"

namespace miHoYo::HYG::Tile
{
	inline static constexpr unsigned int BakedTileCondition_ConditionType_TypeDefinitionIndex = 14687;

	enum class BakedTileCondition_ConditionType : ::System::Byte
	{
		CompareEdgeConnectionDirection = 0,
		ShouldShowFallSlope = 1,
		Collection = 2,
	};
}
