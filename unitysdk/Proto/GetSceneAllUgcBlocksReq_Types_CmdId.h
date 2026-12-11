#pragma once
#include "unitysdk/unitysdk.h"

namespace Proto
{
	inline static constexpr unsigned int GetSceneAllUgcBlocksReq_Types_CmdId_TypeDefinitionIndex = 29831;

	enum class GetSceneAllUgcBlocksReq_Types_CmdId : ::System::Int32
	{
		None = 0,
		CmdId = 8423,
		EnetChannelId = 0,
		EnetIsReliable = 1,
		IsAllowClient = 1,
	};
}
