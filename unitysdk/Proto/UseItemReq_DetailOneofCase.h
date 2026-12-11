#pragma once
#include "unitysdk/unitysdk.h"

namespace Proto
{
	inline static constexpr unsigned int UseItemReq_DetailOneofCase_TypeDefinitionIndex = 36246;

	enum class UseItemReq_DetailOneofCase : ::System::Int32
	{
		None = 0,
		CropPlant = 100,
		WateringCan = 101,
		InsectRepellent = 102,
		CropFertilizer = 103,
		FavorBox = 104,
	};
}
