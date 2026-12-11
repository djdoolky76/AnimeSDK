#pragma once
#include "unitysdk/unitysdk.h"

namespace Unity::Burst
{
	inline static constexpr unsigned int FloatPrecision_TypeDefinitionIndex = 60872;

	enum class FloatPrecision : ::System::Int32
	{
		Standard = 0,
		High = 1,
		Medium = 2,
		Low = 3,
	};
}
