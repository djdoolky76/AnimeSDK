#pragma once
#include "unitysdk/unitysdk.h"

namespace miHoYo::HYG::Entities
{
	inline static constexpr unsigned int FoodActionType_TypeDefinitionIndex = 8460;

	enum class FoodActionType : ::System::Int32
	{
		Idle = 0,
		Eat = 1,
		EatOnTable = 2,
	};
}
