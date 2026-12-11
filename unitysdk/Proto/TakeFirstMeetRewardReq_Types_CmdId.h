#pragma once
#include "unitysdk/unitysdk.h"

namespace Proto
{
	inline static constexpr unsigned int TakeFirstMeetRewardReq_Types_CmdId_TypeDefinitionIndex = 29199;

	enum class TakeFirstMeetRewardReq_Types_CmdId : ::System::Int32
	{
		None = 0,
		CmdId = 4515,
		EnetChannelId = 0,
		EnetIsReliable = 1,
		IsAllowClient = 1,
	};
}
