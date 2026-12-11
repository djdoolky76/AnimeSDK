#pragma once
#include "unitysdk/unitysdk.h"

namespace Proto
{
	inline static constexpr unsigned int TakeTutorialGroupRewardReq_Types_CmdId_TypeDefinitionIndex = 11186;

	enum class TakeTutorialGroupRewardReq_Types_CmdId : ::System::Int32
	{
		None = 0,
		CmdId = 2048,
		EnetChannelId = 0,
		EnetIsReliable = 1,
		IsAllowClient = 1,
	};
}
