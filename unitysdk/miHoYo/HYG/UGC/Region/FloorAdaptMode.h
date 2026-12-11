#pragma once
#include "unitysdk/unitysdk.h"

namespace miHoYo::HYG::UGC::Region
{
	inline static constexpr unsigned int FloorAdaptMode_TypeDefinitionIndex = 10283;

	enum class FloorAdaptMode : ::System::Int32
	{
		Tiling = 0,
		Stretch = 1,
		KeepRatio = 2,
	};
}
