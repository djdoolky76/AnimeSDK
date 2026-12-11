#pragma once
#include "unitysdk/unitysdk.h"

namespace miHoYo::HYG
{
	inline static constexpr unsigned int CookRecipeGuessTipType_TypeDefinitionIndex = 20849;

	enum class CookRecipeGuessTipType : ::System::Int32
	{
		None = 0,
		NoIngredient = 1,
		HasButNotUsed = 2,
		QualityWrong = 3,
		CookwareWrong = 4,
	};
}
