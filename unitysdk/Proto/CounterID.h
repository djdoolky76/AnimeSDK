#pragma once
#include "unitysdk/unitysdk.h"

namespace Proto
{
	inline static constexpr unsigned int CounterID_TypeDefinitionIndex = 33647;

	enum class CounterID : ::System::Int32
	{
		None = 0,
		StallSold = 1,
		StallBoughtToday = 2,
	};
}
