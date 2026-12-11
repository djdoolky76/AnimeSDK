#pragma once
#include "unitysdk/unitysdk.h"

namespace miHoYo::HYG::Tile
{
	inline static constexpr unsigned int ColliderShapeState_TypeDefinitionIndex = 23726;

	enum class ColliderShapeState : ::System::Int32
	{
		Ok = 0,
		NoShape = 1,
		NotQueryable = 2,
		EmptyGeometry = 3,
		Inconclusive = 4,
		NearbyDisabled = 5,
		NearbyOk = 6,
	};
}
