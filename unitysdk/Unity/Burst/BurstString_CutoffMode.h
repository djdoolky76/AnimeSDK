#pragma once
#include "unitysdk/unitysdk.h"

namespace Unity::Burst
{
	inline static constexpr unsigned int BurstString_CutoffMode_TypeDefinitionIndex = 60882;

	enum class BurstString_CutoffMode : ::System::Int32
	{
		Unique = 0,
		TotalLength = 1,
		FractionLength = 2,
	};
}
