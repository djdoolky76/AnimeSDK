#pragma once
#include "unitysdk/unitysdk.h"

namespace Proto
{
	inline static constexpr unsigned int RecipeChangeReason_TypeDefinitionIndex = 38969;

	enum class RecipeChangeReason : ::System::Int32
	{
		None = 0,
		Cooking = 1,
		UseItem = 2,
		Gm = 3,
		InnateUnlock = 4,
		UnlockByUse = 5,
		UnlockByCook = 6,
		UnlockByTry = 7,
		TryDiscover = 8,
	};
}
