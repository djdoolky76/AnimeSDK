#pragma once
#include "unitysdk/unitysdk.h"

namespace Proto
{
	inline static constexpr unsigned int StarMessagePullFromOthersReq_Types_CmdId_TypeDefinitionIndex = 26554;

	enum class StarMessagePullFromOthersReq_Types_CmdId : ::System::Int32
	{
		None = 0,
		CmdId = 646,
		EnetChannelId = 0,
		EnetIsReliable = 1,
		IsAllowClient = 1,
	};
}
