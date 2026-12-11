#pragma once
#include "unitysdk/unitysdk.h"

namespace miHoYo::HYG::Entities::GameplayEvents
{
	inline static constexpr unsigned int PerceptionFurnitureResult_TypeDefinitionIndex = 4060;

	enum class PerceptionFurnitureResult : ::System::Int32
	{
		Default = 0,
		PositiveResult = 1,
		NegativeResult = 2,
	};
}
