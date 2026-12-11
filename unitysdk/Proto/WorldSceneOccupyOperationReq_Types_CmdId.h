#pragma once
#include "unitysdk/unitysdk.h"

namespace Proto
{
	inline static constexpr unsigned int WorldSceneOccupyOperationReq_Types_CmdId_TypeDefinitionIndex = 38411;

	enum class WorldSceneOccupyOperationReq_Types_CmdId : ::System::Int32
	{
		None = 0,
		CmdId = 9970,
		EnetChannelId = 0,
		EnetIsReliable = 1,
		IsAllowClient = 1,
	};
}
