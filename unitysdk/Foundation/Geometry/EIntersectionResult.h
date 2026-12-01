#pragma once
#include "unitysdk/unitysdk.h"

namespace Foundation::Geometry
{
	inline static constexpr unsigned int EIntersectionResult_TypeDefinitionIndex = 8745;

	enum class EIntersectionResult : ::System::Int32
	{
		InfiniteIntersection = 4,
		TwoIntersection = 3,
		Invalid = 0,
		NoIntersection = 1,
		OneIntersection = 2,
	};
}
