#pragma once
#include "unitysdk/unitysdk.h"

inline static constexpr unsigned int BF8A2D72801BC08B_FailReason_TypeDefinitionIndex = 8397;

enum class BF8A2D72801BC08B_FailReason : ::System::Int32
{
	None = 0,
	WrongEntityDataFormat = 1,
	TileGridManagerNotReady = 2,
	TerrainDataUnavailable = 3,
	PlaneTagMisMatch = 4,
	PlaneDepthOutOfRange = 5,
	PlaneFinerMisMatch = 6,
	PlaneEntityGuidMisMatch = 7,
	PlaneCellNotIncluded = 8,
	EntityCellConflict = 9,
	ForbiddenByZone = 10,
	EntityCellNotFlat = 11,
	OverlapWithAvatar = 12,
	ParityCheckFailed = 13,
	OverlapWithOtherGridEntity = 14,
	OverlapWithPlacementObstacle = 15,
	OverlapWithJumpOccupy = 16,
	TerrainCellTypeInvalid = 17,
	TerrainCellElevationInvalid = 18,
	OverlayForbidden = 19,
	MustOnOverlay = 20,
	FaceDirInvalid = 21,
	RegionCellConflict = 22,
	Overload = 23,
	SeaStationCheckFailed = 24,
	FrontDoorTerrainInvalid = 25,
};
