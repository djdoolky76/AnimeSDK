#pragma once
#include "unitysdk/unitysdk.h"

namespace Proto
{
	inline static constexpr unsigned int NpcTrackerClearTopicReq_Types_CmdId_TypeDefinitionIndex = 40278;

	enum class NpcTrackerClearTopicReq_Types_CmdId : ::System::Int32
	{
		None = 0,
		CmdId = 4551,
		EnetChannelId = 0,
		EnetIsReliable = 1,
		IsAllowClient = 1,
	};
}
