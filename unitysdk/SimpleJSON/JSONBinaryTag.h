#pragma once
#include "unitysdk/unitysdk.h"

namespace SimpleJSON
{
	inline static constexpr unsigned int JSONBinaryTag_TypeDefinitionIndex = 8054;

	enum class JSONBinaryTag : ::System::Int32
	{
		FloatValue = 7,
		Array = 1,
		IntValue = 4,
		Value = 3,
		DoubleValue = 5,
		Class = 2,
		BoolValue = 6,
		LongValue = 8,
	};
}
