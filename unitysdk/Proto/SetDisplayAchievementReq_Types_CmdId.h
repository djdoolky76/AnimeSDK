#pragma once
#include "unitysdk/unitysdk.h"

namespace Proto
{
	inline static constexpr unsigned int SetDisplayAchievementReq_Types_CmdId_TypeDefinitionIndex = 33992;

	enum class SetDisplayAchievementReq_Types_CmdId : ::System::Int32
	{
		None = 0,
		CmdId = 2512,
		EnetChannelId = 0,
		EnetIsReliable = 1,
		IsAllowClient = 1,
	};
}
