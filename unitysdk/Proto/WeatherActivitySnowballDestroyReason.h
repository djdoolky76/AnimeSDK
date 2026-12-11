#pragma once
#include "unitysdk/unitysdk.h"

namespace Proto
{
	inline static constexpr unsigned int WeatherActivitySnowballDestroyReason_TypeDefinitionIndex = 28016;

	enum class WeatherActivitySnowballDestroyReason : ::System::Int32
	{
		WeatherActivitySnowballDestroyNone = 0,
		WeatherActivitySnowballDestroyWeatherEnd = 1,
		WeatherActivitySnowballDestroyRefresh = 2,
		WeatherActivitySnowballDestroyInteract = 3,
	};
}
