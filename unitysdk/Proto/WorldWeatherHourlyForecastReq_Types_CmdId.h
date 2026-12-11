#pragma once
#include "unitysdk/unitysdk.h"

namespace Proto
{
	inline static constexpr unsigned int WorldWeatherHourlyForecastReq_Types_CmdId_TypeDefinitionIndex = 36732;

	enum class WorldWeatherHourlyForecastReq_Types_CmdId : ::System::Int32
	{
		None = 0,
		CmdId = 4323,
		EnetChannelId = 0,
		EnetIsReliable = 1,
		IsAllowClient = 1,
	};
}
