#pragma once
#include "unitysdk/unitysdk.h"

namespace Proto
{
	inline static constexpr unsigned int WorldWeatherUpdateNotify_Types_CmdId_TypeDefinitionIndex = 34437;

	enum class WorldWeatherUpdateNotify_Types_CmdId : ::System::Int32
	{
		None = 0,
		CmdId = 4305,
		EnetChannelId = 0,
		EnetIsReliable = 1,
	};
}
