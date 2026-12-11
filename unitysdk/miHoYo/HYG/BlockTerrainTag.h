#pragma once
#include "unitysdk/unitysdk.h"

namespace miHoYo::HYG
{
	inline static constexpr unsigned int BlockTerrainTag_TypeDefinitionIndex = 9515;

	enum class BlockTerrainTag : ::System::UInt16
	{
		SeaCatchingArea = 0,
		Beach = 1,
		InlandWater = 2,
		Fishing = 3,
		Cliff = 4,
		Farmland = 5,
		OpenArea = 6,
		RiverBank = 100,
		SeaCoast = 101,
	};
}
