#pragma once
#include "unitysdk/unitysdk.h"

namespace Proto
{
	inline static constexpr unsigned int WorldIncidentFinishReq_Types_CmdId_TypeDefinitionIndex = 40311;

	enum class WorldIncidentFinishReq_Types_CmdId : ::System::Int32
	{
		None = 0,
		CmdId = 4316,
		EnetChannelId = 0,
		EnetIsReliable = 1,
		IsAllowClient = 1,
	};
}
