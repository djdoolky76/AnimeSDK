#pragma once
#include "unitysdk/unitysdk.h"

namespace miHoYo::HYG
{
	inline static constexpr unsigned int MapCellType_TypeDefinitionIndex = 18899;

	enum class MapCellType : ::System::Int32
	{
		None = 0,
		Land = 1,
		Cliff = 2,
		Road = 3,
		River = 4,
		RiverSide = 5,
		Sea = 6,
		Beach = 7,
		Slope = 8,
		Cliff_NonInteractive = 9,
		RiverSide_NonInteractive = 10,
		SeaCatchingArea = 11,
		Fall = 12,
	};
}
