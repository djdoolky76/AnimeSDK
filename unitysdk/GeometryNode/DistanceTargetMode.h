#pragma once
#include "unitysdk/unitysdk.h"

namespace GeometryNode
{
	inline static constexpr unsigned int DistanceTargetMode_TypeDefinitionIndex = 100070;

	enum class DistanceTargetMode : ::System::Int32
	{
		Vector = 0,
		Object = 1,
	};
}
