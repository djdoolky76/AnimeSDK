#pragma once
#include "unitysdk/unitysdk.h"

namespace miHoYo::HYG
{
	inline static constexpr unsigned int PacketModule_PlaceFailureReason_TypeDefinitionIndex = 19214;

	enum class PacketModule_PlaceFailureReason : ::System::Int32
	{
		None = 0,
		ProhibitedInCurrentLevel = 1,
		FailToFindAnyValidPlacementPoints = 2,
		ProhibitedInTargetPlane = 3,
		InvalidPlaneCell = 4,
		InvalidTerrainCell = 5,
		InvalidTerrainCellType = 6,
		InvalidTerrainCellElevaion = 7,
		OverlapWithAvatar = 8,
		FailToParityCheck = 9,
		OverlapWithOtherGridEntity = 10,
		FailToZoneRule = 11,
		InnerReanson = 10000,
		NotFoundInEntityCfg = 10001,
		InvalidParameter = 10002,
		InvalidPlacementCfgId = 10003,
		InvalidPlane = 10003,
		Overload = 10004,
	};
}
