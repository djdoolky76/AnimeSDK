#pragma once
#include "unitysdk/unitysdk.h"

namespace MoleMole
{
	inline static constexpr unsigned int FrameRateInterpolateType_TypeDefinitionIndex = 69631;

	enum class FrameRateInterpolateType : ::System::Int32
	{
		Low = 1,
		None = 0,
		Middle = 2,
		High = 3,
	};
}
