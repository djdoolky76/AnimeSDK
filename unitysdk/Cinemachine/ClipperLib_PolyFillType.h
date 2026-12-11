#pragma once
#include "unitysdk/unitysdk.h"

namespace Cinemachine
{
	inline static constexpr unsigned int ClipperLib_PolyFillType_TypeDefinitionIndex = 57025;

	enum class ClipperLib_PolyFillType : ::System::Int32
	{
		pftEvenOdd = 0,
		pftNonZero = 1,
		pftPositive = 2,
		pftNegative = 3,
	};
}
