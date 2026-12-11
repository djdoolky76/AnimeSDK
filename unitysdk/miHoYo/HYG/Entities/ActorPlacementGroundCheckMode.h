#pragma once
#include "unitysdk/unitysdk.h"

namespace miHoYo::HYG::Entities
{
	inline static constexpr unsigned int ActorPlacementGroundCheckMode_TypeDefinitionIndex = 2825;

	enum class ActorPlacementGroundCheckMode : ::System::Int32
	{
		None = 0,
		NavMesh = 1,
		TileData = 2,
	};
}
