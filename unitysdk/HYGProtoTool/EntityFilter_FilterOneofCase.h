#pragma once
#include "unitysdk/unitysdk.h"

namespace HYGProtoTool
{
	inline static constexpr unsigned int EntityFilter_FilterOneofCase_TypeDefinitionIndex = 33600;

	enum class EntityFilter_FilterOneofCase : ::System::Int32
	{
		None = 0,
		ByType = 1,
		ById = 2,
		ByFurnitureType = 3,
		ByBuildingLevel = 4,
		ByCheckLocation = 5,
		ByFarmLand = 6,
		ByFunctionArea = 7,
		ByFunctionAreaFurniture = 8,
		ByGadgetState = 9,
		ByTag = 10,
		ByWithinBlueprint = 11,
		ByPlaneEntity = 12,
		ByCheckIsDropEntity = 13,
		ByEntityRank = 14,
		ByGalaxyPosition = 15,
		ByBlueprintPosition = 16,
	};
}
