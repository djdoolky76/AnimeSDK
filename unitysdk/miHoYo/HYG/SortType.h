#pragma once
#include "unitysdk/unitysdk.h"

namespace miHoYo::HYG
{
	inline static constexpr unsigned int SortType_TypeDefinitionIndex = 3690;

	enum class SortType : ::System::Int32
	{
		None = 0,
		Default = 1,
		Rank = 2,
		Time = 3,
		Group = 4,
		ColorMapCfg = 5,
	};
}
