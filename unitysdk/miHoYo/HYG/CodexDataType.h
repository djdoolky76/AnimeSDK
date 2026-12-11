#pragma once
#include "unitysdk/unitysdk.h"

namespace miHoYo::HYG
{
	inline static constexpr unsigned int CodexDataType_TypeDefinitionIndex = 25546;

	enum class CodexDataType : ::System::Int32
	{
		None = 0,
		Creature = 1,
		Plant = 2,
		Food = 3,
		Furniture = 4,
		Cloth = 5,
		Item = 6,
	};
}
