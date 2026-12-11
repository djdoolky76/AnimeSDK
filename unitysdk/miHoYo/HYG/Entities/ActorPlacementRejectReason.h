#pragma once
#include "unitysdk/unitysdk.h"

namespace miHoYo::HYG::Entities
{
	inline static constexpr unsigned int ActorPlacementRejectReason_TypeDefinitionIndex = 13191;

	enum class ActorPlacementRejectReason : ::System::Int32
	{
		None = 0,
		Overlap = 1,
		NoGround = 2,
		CharacterOccupied = 3,
		NotOnNavMesh = 4,
		TileTypeNotWalkable = 5,
		TileElevationMismatch = 6,
	};
}
