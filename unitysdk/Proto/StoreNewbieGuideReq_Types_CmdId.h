#pragma once
#include "unitysdk/unitysdk.h"

namespace Proto
{
	inline static constexpr unsigned int StoreNewbieGuideReq_Types_CmdId_TypeDefinitionIndex = 38603;

	enum class StoreNewbieGuideReq_Types_CmdId : ::System::Int32
	{
		None = 0,
		CmdId = 8001,
		EnetChannelId = 0,
		EnetIsReliable = 1,
		IsAllowClient = 1,
		CallLimit = 1000,
		CallLimitCount = 120,
	};
}
