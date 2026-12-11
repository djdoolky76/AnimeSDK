#pragma once
#include "unitysdk/unitysdk.h"

namespace miHoYo::HYG::AI
{
	inline static constexpr unsigned int WorldIncidentParameterType_TypeDefinitionIndex = 18001;

	enum class WorldIncidentParameterType : ::System::UInt32
	{
		Uninitialized = 0,
		Bool = 1,
		Int32 = 2,
		UInt32 = 3,
		Float = 4,
		Int64 = 5,
		UInt64 = 6,
		Double = 7,
		Vector2 = 8,
		Vector3 = 9,
		Vector2Int = 10,
		Vector3Int = 11,
	};
}
