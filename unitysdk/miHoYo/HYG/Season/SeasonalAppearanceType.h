#pragma once
#include "unitysdk/unitysdk.h"

namespace miHoYo::HYG::Season
{
	inline static constexpr unsigned int SeasonalAppearanceType_TypeDefinitionIndex = 24663;

	enum class SeasonalAppearanceType : ::System::Int32
	{
		Season = 0,
		Weather = 1,
		Activity = 2,
		Max = 3,
	};
}
