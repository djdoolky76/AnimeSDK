#pragma once
#include "unitysdk/unitysdk.h"

namespace Proto
{
	inline static constexpr unsigned int UpdateAchieveNotify_Types_CmdId_TypeDefinitionIndex = 40179;

	enum class UpdateAchieveNotify_Types_CmdId : ::System::Int32
	{
		None = 0,
		CmdId = 2904,
		EnetChannelId = 0,
		EnetIsReliable = 1,
		IsAllowClient = 0,
	};
}
