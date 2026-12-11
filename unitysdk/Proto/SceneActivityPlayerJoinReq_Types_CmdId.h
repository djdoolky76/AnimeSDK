#pragma once
#include "unitysdk/unitysdk.h"

namespace Proto
{
	inline static constexpr unsigned int SceneActivityPlayerJoinReq_Types_CmdId_TypeDefinitionIndex = 32283;

	enum class SceneActivityPlayerJoinReq_Types_CmdId : ::System::Int32
	{
		None = 0,
		CmdId = 9602,
		EnetChannelId = 0,
		EnetIsReliable = 1,
		IsAllowClient = 1,
	};
}
