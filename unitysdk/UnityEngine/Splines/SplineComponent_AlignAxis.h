#pragma once
#include "unitysdk/unitysdk.h"

namespace UnityEngine::Splines
{
	inline static constexpr unsigned int SplineComponent_AlignAxis_TypeDefinitionIndex = 60483;

	enum class SplineComponent_AlignAxis : ::System::Int32
	{
		XAxis = 0,
		YAxis = 1,
		ZAxis = 2,
		NegativeXAxis = 3,
		NegativeYAxis = 4,
		NegativeZAxis = 5,
	};
}
