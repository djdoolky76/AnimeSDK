#pragma once
#include "unitysdk/unitysdk.h"

namespace miHoYo::HYG
{
	inline static constexpr unsigned int BlockTerrainAccessor_TypeDefinitionIndex = 10776;

	enum class BlockTerrainAccessor : ::System::Int32
	{
		Center = 0,
		Centroid = 1,
		Random = 2,
		NearestByPos = 3,
	};
}
