#pragma once
#include "unitysdk/unitysdk.h"

namespace Proto
{
	inline static constexpr unsigned int ActivityCenterGetPlatformCfgReq_Types_CmdId_TypeDefinitionIndex = 32803;

	enum class ActivityCenterGetPlatformCfgReq_Types_CmdId : ::System::Int32
	{
		None = 0,
		CmdId = 11476,
		EnetChannelId = 0,
		EnetIsReliable = 1,
		IsAllowClient = 1,
	};
}
