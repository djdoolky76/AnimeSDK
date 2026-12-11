#pragma once
#include "unitysdk/unitysdk.h"

namespace miHoYo::HYG::UGC::Region
{
	inline static constexpr unsigned int FloorFitEdge_TypeDefinitionIndex = 21101;

	enum class FloorFitEdge : ::System::Int32
	{
		LongEdge = 0,
		ShortEdge = 1,
	};
}
