#pragma once
#include "unitysdk/unitysdk.h"

namespace Proto
{
	inline static constexpr unsigned int NpcTrackerTopicAddNotify_Types_CmdId_TypeDefinitionIndex = 29052;

	enum class NpcTrackerTopicAddNotify_Types_CmdId : ::System::Int32
	{
		None = 0,
		CmdId = 4554,
		EnetChannelId = 0,
		EnetIsReliable = 1,
	};
}
