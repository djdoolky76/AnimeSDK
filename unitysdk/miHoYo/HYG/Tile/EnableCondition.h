#pragma once
#include "unitysdk/unitysdk.h"

namespace miHoYo::HYG::Tile
{
	inline static constexpr unsigned int EnableCondition_TypeDefinitionIndex = 4904;

	enum class EnableCondition : ::System::Int32
	{
		Always = 0,
		EnableWithCondition = 1,
		DisableWithCondition = 2,
		Never = 3,
	};
}
