#pragma once
#include "unitysdk/unitysdk.h"

namespace miHoYo::HYG::Entities
{
	inline static constexpr unsigned int BuildingType_TypeDefinitionIndex = 16978;

	enum class BuildingType : ::System::Int32
	{
		Room = 0,
		Furniture = 1,
		Blueprint = 2,
		GenericArea = 3,
	};
}
