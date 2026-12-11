#pragma once
#include "unitysdk/unitysdk.h"

namespace miHoYo::HYG
{
	inline static constexpr unsigned int MapIconConfig_Type_TypeDefinitionIndex = 20859;

	enum class MapIconConfig_Type : ::System::Int32
	{
		Player = 0,
		NPC = 1,
		Facility = 2,
		NpcHouse = 3,
		UGCInfra = 4,
		UpgradableHouse = 5,
		Misc = 6,
		House = 7,
	};
}
