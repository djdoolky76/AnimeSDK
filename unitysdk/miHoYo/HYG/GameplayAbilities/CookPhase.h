#pragma once
#include "unitysdk/unitysdk.h"

namespace miHoYo::HYG::GameplayAbilities
{
	inline static constexpr unsigned int CookPhase_TypeDefinitionIndex = 12586;

	enum class CookPhase : ::System::Int32
	{
		AddIngredients = 0,
		ChooseCookWare = 1,
		BackToAddIngredients = 2,
		StartCook = 3,
		GetFood = 4,
		Finish = 5,
	};
}
