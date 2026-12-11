#pragma once
#include "unitysdk/unitysdk.h"

namespace Proto
{
	inline static constexpr unsigned int UpdateJellyItemBuffExpiredReq_Types_CmdId_TypeDefinitionIndex = 34159;

	enum class UpdateJellyItemBuffExpiredReq_Types_CmdId : ::System::Int32
	{
		None = 0,
		CmdId = 1656,
		EnetChannelId = 0,
		EnetIsReliable = 1,
		IsAllowClient = 1,
	};
}
