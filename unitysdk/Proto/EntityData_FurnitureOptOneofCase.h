#pragma once
#include "unitysdk/unitysdk.h"

namespace Proto
{
	inline static constexpr unsigned int EntityData_FurnitureOptOneofCase_TypeDefinitionIndex = 35030;

	enum class EntityData_FurnitureOptOneofCase : ::System::Int32
	{
		None = 0,
		FurnitureDiceInfo = 501,
		FurnitureChronographInfo = 502,
		FurnitureCounterInfo = 503,
		FurnitureStallInfo = 504,
		ClueSignInfo = 505,
		FurnitureAlarmInfo = 506,
	};
}
