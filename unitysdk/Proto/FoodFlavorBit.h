#pragma once
#include "unitysdk/unitysdk.h"

namespace Proto
{
	inline static constexpr unsigned int FoodFlavorBit_TypeDefinitionIndex = 32206;

	enum class FoodFlavorBit : ::System::Int32
	{
		Normal = 0,
		Sweet = 1,
		Salty = 2,
		Spicy = 3,
		Burnt = 4,
		Tasteless = 5,
		Wrongtaste = 6,
	};
}
