#pragma once
#include "unitysdk/unitysdk.h"

namespace Proto
{
	inline static constexpr unsigned int NpcUseItemReq_DetailOneofCase_TypeDefinitionIndex = 40581;

	enum class NpcUseItemReq_DetailOneofCase : ::System::Int32
	{
		None = 0,
		CropPlant = 100,
		WateringCan = 101,
		InsectRepellent = 102,
		CropFertilizer = 103,
	};
}
