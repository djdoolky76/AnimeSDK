#pragma once
#include "unitysdk/unitysdk.h"

namespace miHoYo::HYG
{
	inline static constexpr unsigned int MeshingUtil_MeshType_TypeDefinitionIndex = 1208;

	enum class MeshingUtil_MeshType : ::System::Int32
	{
		Land = 0,
		Water = 1,
		Beach = 2,
		CliffAndRiverSide = 3,
	};
}
