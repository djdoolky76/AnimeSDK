#pragma once
#include "unitysdk/unitysdk.h"

namespace Proto
{
	inline static constexpr unsigned int SyncAchievementNotify_Types_CmdId_TypeDefinitionIndex = 31785;

	enum class SyncAchievementNotify_Types_CmdId : ::System::Int32
	{
		None = 0,
		CmdId = 2901,
		EnetChannelId = 0,
		EnetIsReliable = 0,
		IsAllowClient = 0,
	};
}
