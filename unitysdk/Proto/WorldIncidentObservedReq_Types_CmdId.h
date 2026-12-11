#pragma once
#include "unitysdk/unitysdk.h"

namespace Proto
{
	inline static constexpr unsigned int WorldIncidentObservedReq_Types_CmdId_TypeDefinitionIndex = 40095;

	enum class WorldIncidentObservedReq_Types_CmdId : ::System::Int32
	{
		None = 0,
		CmdId = 4327,
		EnetChannelId = 0,
		EnetIsReliable = 1,
		IsAllowClient = 1,
	};
}
