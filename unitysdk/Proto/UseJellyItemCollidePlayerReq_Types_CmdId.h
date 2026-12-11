#pragma once
#include "unitysdk/unitysdk.h"

namespace Proto
{
	inline static constexpr unsigned int UseJellyItemCollidePlayerReq_Types_CmdId_TypeDefinitionIndex = 26463;

	enum class UseJellyItemCollidePlayerReq_Types_CmdId : ::System::Int32
	{
		None = 0,
		CmdId = 1651,
		EnetChannelId = 0,
		EnetIsReliable = 1,
		IsAllowClient = 1,
	};
}
