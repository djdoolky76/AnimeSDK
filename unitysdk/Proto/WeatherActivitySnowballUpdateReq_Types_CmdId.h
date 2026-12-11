#pragma once
#include "unitysdk/unitysdk.h"

namespace Proto
{
	inline static constexpr unsigned int WeatherActivitySnowballUpdateReq_Types_CmdId_TypeDefinitionIndex = 31346;

	enum class WeatherActivitySnowballUpdateReq_Types_CmdId : ::System::Int32
	{
		None = 0,
		CmdId = 4329,
		EnetChannelId = 0,
		EnetIsReliable = 0,
		IsAllowClient = 1,
		CallLimit = 1000,
		CallLimitCount = 100,
	};
}
