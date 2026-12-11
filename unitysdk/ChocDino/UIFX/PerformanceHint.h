#pragma once
#include "unitysdk/unitysdk.h"

namespace ChocDino::UIFX
{
	inline static constexpr unsigned int PerformanceHint_TypeDefinitionIndex = 57818;

	enum class PerformanceHint : ::System::Int32
	{
		Default = 0,
		UseLessPrecision = 1,
		UseMorePrecision = 2,
		AllowDownsampling = 4,
	};
}
