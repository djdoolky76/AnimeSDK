#pragma once
#include "unitysdk/unitysdk.h"

namespace Proto
{
	inline static constexpr unsigned int WorldSceneOccupyOperation_OperationOneofCase_TypeDefinitionIndex = 39588;

	enum class WorldSceneOccupyOperation_OperationOneofCase : ::System::Int32
	{
		None = 0,
		Add = 1,
		Del = 2,
		Refresh = 3,
		Update = 4,
	};
}
