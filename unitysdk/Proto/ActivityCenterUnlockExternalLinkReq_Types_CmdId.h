#pragma once
#include "unitysdk/unitysdk.h"

namespace Proto
{
	inline static constexpr unsigned int ActivityCenterUnlockExternalLinkReq_Types_CmdId_TypeDefinitionIndex = 30412;

	enum class ActivityCenterUnlockExternalLinkReq_Types_CmdId : ::System::Int32
	{
		None = 0,
		CmdId = 11455,
		EnetChannelId = 0,
		EnetIsReliable = 1,
		IsAllowClient = 1,
	};
}
