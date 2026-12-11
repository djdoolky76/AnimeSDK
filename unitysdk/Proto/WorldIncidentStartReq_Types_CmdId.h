#pragma once
#include "unitysdk/unitysdk.h"

namespace Proto
{
	inline static constexpr unsigned int WorldIncidentStartReq_Types_CmdId_TypeDefinitionIndex = 35305;

	enum class WorldIncidentStartReq_Types_CmdId : ::System::Int32
	{
		None = 0,
		CmdId = 4312,
		EnetChannelId = 0,
		EnetIsReliable = 1,
		IsAllowClient = 1,
	};
}
