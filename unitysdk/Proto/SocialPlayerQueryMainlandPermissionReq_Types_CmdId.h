#pragma once
#include "unitysdk/unitysdk.h"

namespace Proto
{
	inline static constexpr unsigned int SocialPlayerQueryMainlandPermissionReq_Types_CmdId_TypeDefinitionIndex = 38552;

	enum class SocialPlayerQueryMainlandPermissionReq_Types_CmdId : ::System::Int32
	{
		None = 0,
		CmdId = 2130,
		EnetChannelId = 0,
		EnetIsReliable = 0,
		IsAllowClient = 1,
		CallLimit = 1000,
		CallLimitCount = 40,
	};
}
