#pragma once
#include "unitysdk/unitysdk.h"

namespace Proto
{
	inline static constexpr unsigned int NpcAffairTakeExtraRewardReq_Types_CmdId_TypeDefinitionIndex = 39234;

	enum class NpcAffairTakeExtraRewardReq_Types_CmdId : ::System::Int32
	{
		None = 0,
		CmdId = 596,
		EnetChannelId = 0,
		EnetIsReliable = 1,
		IsAllowClient = 1,
	};
}
