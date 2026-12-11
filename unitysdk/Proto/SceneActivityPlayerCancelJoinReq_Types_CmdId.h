#pragma once
#include "unitysdk/unitysdk.h"

namespace Proto
{
	inline static constexpr unsigned int SceneActivityPlayerCancelJoinReq_Types_CmdId_TypeDefinitionIndex = 39017;

	enum class SceneActivityPlayerCancelJoinReq_Types_CmdId : ::System::Int32
	{
		None = 0,
		CmdId = 9605,
		EnetChannelId = 0,
		EnetIsReliable = 1,
		IsAllowClient = 1,
	};
}
