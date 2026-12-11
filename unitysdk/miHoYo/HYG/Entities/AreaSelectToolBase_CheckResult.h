#pragma once
#include "unitysdk/unitysdk.h"

namespace miHoYo::HYG::Entities
{
	inline static constexpr unsigned int AreaSelectToolBase_CheckResult_TypeDefinitionIndex = 1352;

	enum class AreaSelectToolBase_CheckResult : ::System::Int32
	{
		None = -1,
		Succeed = 0,
		PlayerEnteredNonBuildableZone = 1,
		TerrainCheckFailed = 2,
		Occupied = 3,
		TooCloseToInfrastructure = 4,
		TooCloseToSquare = 5,
		OutOfBorder = 6,
		ExtraRuleCheckFailed = 7,
		TerrainHeightInconsistent = 8,
		ZoneForbidden = 9,
		InvalidExpansionBoardPos = 10,
		InvalidSeaStationPos = 12,
		FrontDoorTerrainInvalid = 13,
		HabitatSiteSelectionNeedFreshWaterEdge = 20,
		HabitatSiteSelectionNoFreshWater = 21,
		HabitatSiteSelectionNeedFreshWater = 22,
		HabitatSiteSelectionNeedFallWater = 23,
		HabitatSiteSelectionAllBeach = 24,
		HabitatSiteSelectionCommon = 25,
		OtherPlayerInArea = 100,
		NoPlane = 1001,
		Overload = 1006,
	};
}
