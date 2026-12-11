#pragma once
#include "unitysdk/unitysdk.h"

namespace Proto
{
	inline static constexpr unsigned int WeatherActivitySnowmanDestroyReq_Types_CmdId_TypeDefinitionIndex = 33669;

	enum class WeatherActivitySnowmanDestroyReq_Types_CmdId : ::System::Int32
	{
		None = 0,
		CmdId = 4333,
		EnetChannelId = 0,
		EnetIsReliable = 1,
		IsAllowClient = 1,
	};
}
