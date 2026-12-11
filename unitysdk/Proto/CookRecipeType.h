#pragma once
#include "unitysdk/unitysdk.h"

namespace Proto
{
	inline static constexpr unsigned int CookRecipeType_TypeDefinitionIndex = 28897;

	enum class CookRecipeType : ::System::Int32
	{
		Normal = 0,
		Innate = 1,
		Secret = 2,
		DineTogether = 3,
	};
}
