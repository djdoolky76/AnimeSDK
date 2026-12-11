#pragma once
#include "unitysdk/unitysdk.h"

namespace Proto
{
	inline static constexpr unsigned int RewardItemData_DetailOneofCase_TypeDefinitionIndex = 40060;

	enum class RewardItemData_DetailOneofCase : ::System::Int32
	{
		None = 0,
		StarLevel = 1001,
		CropPlant = 1002,
		Food = 1003,
		Plant = 1004,
		NpcHouseAnchor = 1005,
		Photo = 1006,
		DestructibleHandheld = 1007,
		CreatureTank = 1008,
		BlueprintEntityGuid = 1009,
	};
}
