#pragma once
#include "unitysdk/unitysdk.h"

namespace miHoYo::HYG
{
	inline static constexpr unsigned int HabitatTargetOperator_TypeDefinitionIndex = 24703;

	enum class HabitatTargetOperator : ::System::Int32
	{
		Single = 0,
		Any = 1,
		All = 2,
	};
}
