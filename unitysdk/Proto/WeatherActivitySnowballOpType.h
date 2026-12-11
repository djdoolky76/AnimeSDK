#pragma once
#include "unitysdk/unitysdk.h"

namespace Proto
{
	inline static constexpr unsigned int WeatherActivitySnowballOpType_TypeDefinitionIndex = 36379;

	enum class WeatherActivitySnowballOpType : ::System::Int32
	{
		WeatherActivitySnowballOpNone = 0,
		WeatherActivitySnowballOpUpdate = 1,
		WeatherActivitySnowballOpDestroy = 2,
	};
}
