#pragma once
#include "unitysdk/unitysdk.h"

namespace Proto
{
	inline static constexpr unsigned int MapPlantHouseClearOption_TypeDefinitionIndex = 39081;

	enum class MapPlantHouseClearOption : ::System::Int32
	{
		None = 0,
		Recycle = 3,
		IllegalGrid = 6,
		Remove = 7,
	};
}
