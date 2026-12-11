#pragma once
#include "unitysdk/unitysdk.h"

namespace Proto
{
	inline static constexpr unsigned int WeatherActivitySnowdriftInteractRsp_Types_CmdId_TypeDefinitionIndex = 36475;

	enum class WeatherActivitySnowdriftInteractRsp_Types_CmdId : ::System::Int32
	{
		None = 0,
		CmdId = 4326,
		EnetChannelId = 0,
		EnetIsReliable = 1,
	};
}
