#pragma once
#include "unitysdk/unitysdk.h"

namespace ChocDino::UIFX
{
	inline static constexpr unsigned int DistanceMapResult_TypeDefinitionIndex = 57964;

	enum class DistanceMapResult : ::System::Int32
	{
		Outside = 0,
		Inside = 1,
		InOutMax = 2,
		SDF = 3,
	};
}
