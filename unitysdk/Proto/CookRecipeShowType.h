#pragma once
#include "unitysdk/unitysdk.h"

namespace Proto
{
	inline static constexpr unsigned int CookRecipeShowType_TypeDefinitionIndex = 35019;

	enum class CookRecipeShowType : ::System::Int32
	{
		Show = 0,
		Hide = 1,
		ShowWhenLearned = 2,
		FreeCookOnly = 3,
	};
}
