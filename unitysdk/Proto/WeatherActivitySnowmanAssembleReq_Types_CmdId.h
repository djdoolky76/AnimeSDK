#pragma once
#include "unitysdk/unitysdk.h"

namespace Proto
{
	inline static constexpr unsigned int WeatherActivitySnowmanAssembleReq_Types_CmdId_TypeDefinitionIndex = 38207;

	enum class WeatherActivitySnowmanAssembleReq_Types_CmdId : ::System::Int32
	{
		None = 0,
		CmdId = 4331,
		EnetChannelId = 0,
		EnetIsReliable = 1,
		IsAllowClient = 1,
	};
}
