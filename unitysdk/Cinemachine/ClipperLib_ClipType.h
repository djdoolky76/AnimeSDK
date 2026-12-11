#pragma once
#include "unitysdk/unitysdk.h"

namespace Cinemachine
{
	inline static constexpr unsigned int ClipperLib_ClipType_TypeDefinitionIndex = 57023;

	enum class ClipperLib_ClipType : ::System::Int32
	{
		ctIntersection = 0,
		ctUnion = 1,
		ctDifference = 2,
		ctXor = 3,
	};
}
