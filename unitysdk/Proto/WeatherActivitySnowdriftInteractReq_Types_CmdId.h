#pragma once
#include "unitysdk/unitysdk.h"

namespace Proto
{
	inline static constexpr unsigned int WeatherActivitySnowdriftInteractReq_Types_CmdId_TypeDefinitionIndex = 30296;

	enum class WeatherActivitySnowdriftInteractReq_Types_CmdId : ::System::Int32
	{
		None = 0,
		CmdId = 4325,
		EnetChannelId = 0,
		EnetIsReliable = 1,
		IsAllowClient = 1,
	};
}
