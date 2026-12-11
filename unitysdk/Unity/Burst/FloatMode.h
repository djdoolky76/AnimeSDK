#pragma once
#include "unitysdk/unitysdk.h"

namespace Unity::Burst
{
	inline static constexpr unsigned int FloatMode_TypeDefinitionIndex = 60873;

	enum class FloatMode : ::System::Int32
	{
		Default = 0,
		Strict = 1,
		Deterministic = 2,
		Fast = 3,
	};
}
