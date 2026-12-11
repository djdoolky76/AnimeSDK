#pragma once
#include "unitysdk/unitysdk.h"

namespace VLB
{
	inline static constexpr unsigned int Utils_FloatPackingPrecision_TypeDefinitionIndex = 59107;

	enum class Utils_FloatPackingPrecision : ::System::Int32
	{
		High = 64,
		Low = 8,
		Undef = 0,
	};
}
