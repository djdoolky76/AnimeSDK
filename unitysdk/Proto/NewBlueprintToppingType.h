#pragma once
#include "unitysdk/unitysdk.h"

namespace Proto
{
	inline static constexpr unsigned int NewBlueprintToppingType_TypeDefinitionIndex = 33808;

	enum class NewBlueprintToppingType : ::System::Int32
	{
		None = 0,
		Official = 1,
		Custom = 2,
		Copied = 3,
	};
}
