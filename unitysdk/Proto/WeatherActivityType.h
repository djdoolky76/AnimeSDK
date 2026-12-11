#pragma once
#include "unitysdk/unitysdk.h"

namespace Proto
{
	inline static constexpr unsigned int WeatherActivityType_TypeDefinitionIndex = 38038;

	enum class WeatherActivityType : ::System::Int32
	{
		None = 0,
		Snowdrift = 1,
		Snowball = 2,
	};
}
